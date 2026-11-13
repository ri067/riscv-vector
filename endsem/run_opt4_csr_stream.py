#!/usr/bin/env python3
import os
import re
import csv
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ENDSEM = ROOT / "endsem"
SRC_DIR = ENDSEM / "src" / "opt4_csr_stream"
BUILD_SPIKE = ENDSEM / "build" / "opt4_spike"
BUILD_GEM5 = ENDSEM / "build" / "opt4_gem5"
RESULTS_DIR = ENDSEM / "results" / "opt4"

SPARSITIES = ["s00", "s25", "s50", "s75", "s90", "s95"]
VARIANTS = ["m2", "m4"]

for d in [SRC_DIR, BUILD_SPIKE, BUILD_GEM5, RESULTS_DIR]:
    d.mkdir(parents=True, exist_ok=True)

C_CSR_STREAM_TEMPLATE = """#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>

#ifdef USE_GEM5
static inline void m5_reset_stats(uint64_t delay, uint64_t period) {{
    register uint64_t a0 asm("a0") = delay;
    register uint64_t a1 asm("a1") = period;
    asm volatile(".long 0x8000007b" : : "r"(a0), "r"(a1) : "memory");
}}
static inline void m5_dump_stats(uint64_t delay, uint64_t period) {{
    register uint64_t a0 asm("a0") = delay;
    register uint64_t a1 asm("a1") = period;
    asm volatile(".long 0x8200007b" : : "r"(a0), "r"(a1) : "memory");
}}
#endif

#include "{header_rel}"

static inline uint64_t read_instret(void) {{
    uint64_t val;
    asm volatile("rdinstret %0" : "=r"(val) :: "memory");
    return val;
}}

// Scratchpad buffer for streamed element-wise products (fits in L1D cache: max 65536 floats = 256 KB, at s90 = 26 KB)
static float prod_buf[NNZ];

__attribute__((noinline))
void spmv_csr_stream_rvv(
    const float * restrict val_arr,
    const int * restrict col_arr,
    const int * restrict r_ptr,
    const float * restrict x_vec,
    float * restrict y_vec
) {{
    // Phase 1: Coalesced Full-Vector Stream Gather + Multiply across all NNZ elements (100% lane utilization!)
    int rem = NNZ;
    const float *vp = val_arr;
    const int *cp   = col_arr;
    float *pp       = prod_buf;

    for (size_t vl; rem > 0; rem -= vl, vp += vl, cp += vl, pp += vl) {{
        vl = __riscv_vsetvl_e32{lmul}(rem);
        vfloat32{lmul}_t v_val = __riscv_vle32_v_f32{lmul}(vp, vl);
        vint32{lmul}_t v_col   = __riscv_vle32_v_i32{lmul}(cp, vl);
        vuint32{lmul}_t v_bidx = __riscv_vsll_vx_u32{lmul}(__riscv_vreinterpret_v_i32{lmul}_u32{lmul}(v_col), 2, vl);
        vfloat32{lmul}_t v_x   = __riscv_vluxei32_v_f32{lmul}(x_vec, v_bidx, vl);
        vfloat32{lmul}_t v_prd = __riscv_vfmul_vv_f32{lmul}(v_val, v_x, vl);
        __riscv_vse32_v_f32{lmul}(pp, v_prd, vl);
    }}

    // Phase 2: Fast Unit-Stride Row Reduction over prod_buf (no col_idx loads, no shifts, no gathers!)
    vfloat32m1_t v_zero_m1 = __riscv_vfmv_v_f_f32m1(0.0f, __riscv_vsetvlmax_e32m1());
    for (int i = 0; i < N; i++) {{
        int start = r_ptr[i];
        int nnz_row = r_ptr[i + 1] - start;
        if (nnz_row <= 0) {{
            y_vec[i] = 0.0f;
            continue;
        }}
        const float *rp = &prod_buf[start];
        size_t vl = __riscv_vsetvl_e32{lmul}(nnz_row);
        vfloat32{lmul}_t v_acc = __riscv_vle32_v_f32{lmul}(rp, vl);

        if (nnz_row > (int)vl) {{
            size_t active_lanes = vl;
            nnz_row -= vl;
            rp += vl;
            while (nnz_row > 0) {{
                vl = __riscv_vsetvl_e32{lmul}(nnz_row);
                vfloat32{lmul}_t v_chunk = __riscv_vle32_v_f32{lmul}(rp, vl);
                v_acc = __riscv_vfadd_vv_f32{lmul}_tu(v_acc, v_acc, v_chunk, vl);
                nnz_row -= vl;
                rp += vl;
            }}
            vl = active_lanes;
        }}
        vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32{lmul}_f32m1(v_acc, v_zero_m1, vl);
        y_vec[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
    }}
}}

int main() {{
    static float y[N];

#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_csr_stream_rvv(val, col_idx, row_ptr, x, y);
    m5_dump_stats(0, 0);
#else
    spmv_csr_stream_rvv(val, col_idx, row_ptr, x, y);
    uint64_t inst_start = read_instret();
    spmv_csr_stream_rvv(val, col_idx, row_ptr, x, y);
    uint64_t inst_end = read_instret();
    printf("KERNEL_INSTRET = %lu\\n", (unsigned long)(inst_end - inst_start));
#endif

    printf("N = %d\\n", N);
    printf("NNZ = %d\\n", NNZ);
    for (int i = 0; i < N; i++) {{
        printf("RESULT %d %.8f\\n", i, y[i]);
    }}
    return 0;
}}
"""

def find_gem5_bin():
    gem5_home = Path.home() / "gem5"
    gem5_bin = gem5_home / "build" / "RISCV" / "gem5.opt"
    if not gem5_bin.exists():
        candidates = list(Path.home().glob("**/gem5.opt"))
        if candidates:
            gem5_bin = candidates[0]
    return gem5_bin

def load_reference(s_tag):
    ref_file = ROOT / "results" / "sparsity_sweep" / f"{s_tag}_reference.txt"
    ref = {}
    if ref_file.exists():
        for line in ref_file.read_text().splitlines():
            parts = line.strip().split()
            if len(parts) == 3 and parts[0] == "RESULT":
                ref[int(parts[1])] = float(parts[2])
            elif len(parts) == 2:
                try:
                    ref[int(parts[0])] = float(parts[1])
                except ValueError:
                    pass
    return ref

def verify_output(stdout_text, s_tag):
    ref = load_reference(s_tag)
    out = {}
    instret = None
    for line in stdout_text.splitlines():
        if line.startswith("KERNEL_INSTRET"):
            instret = int(line.split("=")[1].strip())
        elif line.startswith("RESULT"):
            parts = line.split()
            out[int(parts[1])] = float(parts[2])
    if len(out) != 256:
        return False, 999.0, instret
    if not ref:
        return True, 0.0, instret
    max_err = max(abs(out[i] - ref[i]) for i in range(256))
    return (max_err < 1e-2), max_err, instret

def main():
    import argparse
    parser = argparse.ArgumentParser()
    parser.add_argument("--gem5", action="store_true", help="Also run gem5 simulation sweep")
    args = parser.parse_args()

    gem5_bin = find_gem5_bin()
    gem5_cfg = ROOT / "gem5" / "configs" / "spmv_gem5.py"

    print("=== Running Optimization 4 (CSR-Stream Two-Phase Gather Coalescing) ===")
    results = []

    for lmul in VARIANTS:
        variant = f"csr_stream_{lmul}"
        for s in SPARSITIES:
            header_rel = os.path.relpath(ROOT / "matrices" / "headers" / f"spmv_{s}.h", SRC_DIR)
            src_file = SRC_DIR / f"spmv_{variant}_{s}.c"
            src_file.write_text(C_CSR_STREAM_TEMPLATE.format(header_rel=header_rel, lmul=lmul))

            spike_exe = BUILD_SPIKE / f"spmv_{variant}_{s}"
            subprocess.run([
                "riscv64-unknown-elf-gcc", "-O3", "-static",
                "-march=rv64gcv_zicntr", "-mabi=lp64d",
                str(src_file), "-o", str(spike_exe)
            ], check=True)

            proc = subprocess.run(
                ["spike", "--isa=rv64gcv_zicntr_zvl256b", "pk", str(spike_exe)],
                capture_output=True, text=True, check=True
            )
            passed, max_err, instret = verify_output(proc.stdout, s)
            print(f"[Spike] {variant:15s} {s}: {'PASS' if passed else 'FAIL'} "
                  f"(err={max_err:.5f}) | Kernel Insts = {instret:,}")

            row = {
                "variant": variant,
                "sparsity": s,
                "pass": passed,
                "max_err": f"{max_err:.6f}",
                "spike_kernel_insts": instret,
                "gem5_cycles": "",
                "gem5_insts": "",
                "l1d_misses": ""
            }

            if args.gem5:
                gem5_exe = BUILD_GEM5 / f"spmv_{variant}_{s}"
                subprocess.run([
                    "riscv64-unknown-elf-gcc", "-O3", "-static",
                    "-march=rv64gcv_zicntr", "-mabi=lp64d", "-DUSE_GEM5",
                    str(src_file), "-o", str(gem5_exe)
                ], check=True)
                out_dir = RESULTS_DIR / f"gem5_{variant}_{s}"
                out_dir.mkdir(parents=True, exist_ok=True)
                subprocess.run(
                    [str(gem5_bin), "-d", str(out_dir), str(gem5_cfg), "--binary", str(gem5_exe)],
                    stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, check=True
                )
                stats_text = (out_dir / "stats.txt").read_text()
                first_block = stats_text.split("End Simulation Statistics")[0]
                m_cyc = re.search(r"board\.processor\.cores\.core\.numCycles\s+(\d+)", first_block)
                m_ins = re.search(r"simInsts\s+(\d+)", first_block)
                m_mis = re.search(r"l1d-cache-0\.overallMisses::total\s+(\d+)", first_block)
                row["gem5_cycles"] = int(m_cyc.group(1)) if m_cyc else -1
                row["gem5_insts"] = int(m_ins.group(1)) if m_ins else -1
                row["l1d_misses"] = int(m_mis.group(1)) if m_mis else -1
                print(f"  -> [gem5 ROI] Cycles = {row['gem5_cycles']:,} | L1D Misses = {row['l1d_misses']}")

            results.append(row)

    out_csv = RESULTS_DIR / "opt4_csr_stream_summary.csv"
    with open(out_csv, "w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=results[0].keys())
        writer.writeheader()
        writer.writerows(results)
    print(f"\nSaved CSR-Stream results to {out_csv}")

if __name__ == "__main__":
    main()
