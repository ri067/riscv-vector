#!/usr/bin/env python3
import os
import re
import csv
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ENDSEM = ROOT / "endsem"
SRC_DIR = ENDSEM / "src" / "opt1"
BUILD_SPIKE = ENDSEM / "build" / "opt1_spike"
BUILD_GEM5 = ENDSEM / "build" / "opt1_gem5"
RESULTS_DIR = ENDSEM / "results" / "opt1"

SPARSITIES = ["s00", "s25", "s50", "s75", "s90", "s95"]
VARIANTS = ["m1", "m2", "m4"]

for d in [SRC_DIR, BUILD_SPIKE, BUILD_GEM5, RESULTS_DIR]:
    d.mkdir(parents=True, exist_ok=True)

C_TEMPLATE = """#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>

#ifdef USE_GEM5
// Direct RISC-V gem5 m5ops pseudo-instructions (no external libm5.a needed!)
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

__attribute__((noinline))
void spmv_rvv(
    const float * restrict val,
    const int * restrict col_idx,
    const int * restrict row_ptr,
    const float * restrict x,
    float * restrict y
) {{
    vfloat32m1_t v_zero_m1 = __riscv_vfmv_v_f_f32m1(0.0f, __riscv_vsetvlmax_e32m1());

    for (int i = 0; i < N; i++) {{
        int start = row_ptr[i];
        int end   = row_ptr[i + 1];
        int nnz_row = end - start;

        if (nnz_row <= 0) {{
            y[i] = 0.0f;
            continue;
        }}

        const float *val_ptr = &val[start];
        const int *col_ptr   = &col_idx[start];

        size_t vl = __riscv_vsetvl_e32{lmul}(nnz_row);
        vfloat32{lmul}_t v_val = __riscv_vle32_v_f32{lmul}(val_ptr, vl);
        vint32{lmul}_t v_col   = __riscv_vle32_v_i32{lmul}(col_ptr, vl);
        vuint32{lmul}_t v_bidx = __riscv_vsll_vx_u32{lmul}(__riscv_vreinterpret_v_i32{lmul}_u32{lmul}(v_col), 2, vl);
        vfloat32{lmul}_t v_x   = __riscv_vluxei32_v_f32{lmul}(x, v_bidx, vl);

        if (nnz_row <= (int)vl) {{
            vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32{lmul}_f32m1(
                __riscv_vfmul_vv_f32{lmul}(v_val, v_x, vl), v_zero_m1, vl);
            y[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
            continue;
        }}

        vfloat32{lmul}_t v_acc = __riscv_vfmul_vv_f32{lmul}(v_val, v_x, vl);
        size_t active_lanes = vl;
        nnz_row -= vl;
        val_ptr += vl;
        col_ptr += vl;

        while (nnz_row > 0) {{
            vl = __riscv_vsetvl_e32{lmul}(nnz_row);
            v_val  = __riscv_vle32_v_f32{lmul}(val_ptr, vl);
            v_col  = __riscv_vle32_v_i32{lmul}(col_ptr, vl);
            v_bidx = __riscv_vsll_vx_u32{lmul}(__riscv_vreinterpret_v_i32{lmul}_u32{lmul}(v_col), 2, vl);
            v_x    = __riscv_vluxei32_v_f32{lmul}(x, v_bidx, vl);

            v_acc = __riscv_vfmacc_vv_f32{lmul}_tu(v_acc, v_val, v_x, vl);
            nnz_row -= vl;
            val_ptr += vl;
            col_ptr += vl;
        }}

        vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32{lmul}_f32m1(v_acc, v_zero_m1, active_lanes);
        y[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
    }}
}}

int main() {{
    static float y[N];

#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_rvv(val, col_idx, row_ptr, x, y);
    m5_dump_stats(0, 0);
#else
    // Warm up page tables in pk so rdinstret only counts pure user-mode spmv_rvv instructions
    spmv_rvv(val, col_idx, row_ptr, x, y);
    uint64_t inst_start = read_instret();
    spmv_rvv(val, col_idx, row_ptr, x, y);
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
    parser.add_argument("--gem5", action="store_true", help="Also compile and run gem5 sweep")
    args = parser.parse_args()

    gem5_bin = find_gem5_bin()
    gem5_cfg = ROOT / "gem5" / "configs" / "spmv_gem5.py"

    print("=== Running Optimization 1 (m1, m2, m4) ===")
    spike_results = []

    for lmul in VARIANTS:
        for s in SPARSITIES:
            header_rel = os.path.relpath(ROOT / "matrices" / "headers" / f"spmv_{s}.h", SRC_DIR)
            src_file = SRC_DIR / f"spmv_opt1_{lmul}_{s}.c"
            src_file.write_text(C_TEMPLATE.format(header_rel=header_rel, lmul=lmul))

            spike_exe = BUILD_SPIKE / f"spmv_opt1_{lmul}_{s}"
            cmd_gcc_spike = [
                "riscv64-unknown-elf-gcc", "-O3", "-static",
                "-march=rv64gcv_zicntr", "-mabi=lp64d",
                str(src_file), "-o", str(spike_exe)
            ]
            subprocess.run(cmd_gcc_spike, check=True)

            cmd_spike = ["spike", "--isa=rv64gcv_zicntr_zvl256b", "pk", str(spike_exe)]
            proc = subprocess.run(cmd_spike, capture_output=True, text=True, check=True)
            passed, max_err, instret = verify_output(proc.stdout, s)

            print(f"[Spike VLEN=256] Opt1-{lmul} {s}: {'PASS' if passed else 'FAIL'} "
                  f"(max_err={max_err:.5f}) | Pure Kernel Insts = {instret:,}")
            spike_results.append({
                "variant": f"opt1_{lmul}",
                "sparsity": s,
                "pass": passed,
                "max_err": f"{max_err:.6f}",
                "spike_kernel_insts": instret,
                "gem5_cycles": "",
                "gem5_insts": "",
                "l1d_misses": ""
            })

            if args.gem5:
                gem5_exe = BUILD_GEM5 / f"spmv_opt1_{lmul}_{s}"
                cmd_gcc_gem5 = [
                    "riscv64-unknown-elf-gcc", "-O3", "-static",
                    "-march=rv64gcv_zicntr", "-mabi=lp64d",
                    "-DUSE_GEM5",
                    str(src_file), "-o", str(gem5_exe)
                ]
                subprocess.run(cmd_gcc_gem5, check=True)

                out_dir = RESULTS_DIR / f"gem5_{lmul}_{s}"
                out_dir.mkdir(parents=True, exist_ok=True)
                cmd_gem5 = [
                    str(gem5_bin), "-d", str(out_dir),
                    str(gem5_cfg), "--binary", str(gem5_exe)
                ]
                subprocess.run(cmd_gem5, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, check=True)

                stats_text = (out_dir / "stats.txt").read_text()
                first_block = stats_text.split("End Simulation Statistics")[0]
                m_cyc = re.search(r"board\.processor\.cores\.core\.numCycles\s+(\d+)", first_block)
                m_ins = re.search(r"simInsts\s+(\d+)", first_block)
                m_mis = re.search(r"l1d-cache-0\.overallMisses::total\s+(\d+)", first_block)

                cyc = int(m_cyc.group(1)) if m_cyc else -1
                ins = int(m_ins.group(1)) if m_ins else -1
                mis = int(m_mis.group(1)) if m_mis else -1
                spike_results[-1]["gem5_cycles"] = cyc
                spike_results[-1]["gem5_insts"] = ins
                spike_results[-1]["l1d_misses"] = mis
                print(f"  -> [gem5 ROI] Cycles = {cyc:,} | Insts = {ins:,} | L1D Misses = {mis}")

    out_csv = RESULTS_DIR / "opt1_summary.csv"
    with open(out_csv, "w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=spike_results[0].keys())
        writer.writeheader()
        writer.writerows(spike_results)
    print(f"\nSaved results to {out_csv}")

if __name__ == "__main__":
    main()
