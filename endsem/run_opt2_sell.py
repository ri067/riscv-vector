#!/usr/bin/env python3
import os
import re
import csv
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ENDSEM = ROOT / "endsem"
SRC_DIR = ENDSEM / "src" / "opt2_sell"
HEADER_DIR = ENDSEM / "matrices" / "sell_headers"
BUILD_SPIKE = ENDSEM / "build" / "opt2_spike"
BUILD_GEM5 = ENDSEM / "build" / "opt2_gem5"
RESULTS_DIR = ENDSEM / "results" / "opt2"

SPARSITIES = ["s00", "s25", "s50", "s75", "s90", "s95"]
CONFIGS = [
    ("sell_c8_m1_nosort",  8,  "m1", 1),
    ("sell_c8_m1_s64",     8,  "m1", 64),
    ("sell_c16_m2_s64",    16, "m2", 64),
    ("sell_c32_m4_s256",   32, "m4", 256),
]

for d in [SRC_DIR, HEADER_DIR, BUILD_SPIKE, BUILD_GEM5, RESULTS_DIR]:
    d.mkdir(parents=True, exist_ok=True)

def parse_csr_header(h_path):
    text = h_path.read_text()
    n = int(re.search(r"#define\s+N\s+(\d+)", text).group(1))
    nnz = int(re.search(r"#define\s+NNZ\s+(\d+)", text).group(1))

    def extract_array(name, typ):
        # Strict word boundary \b so 'x' never matches 'col_idx'!
        m = re.search(rf"\b{name}\s*\[[^\]]*\]\s*=\s*\{{([^}}]+)\}}", text, re.S)
        if not m:
            raise ValueError(f"Array {name} not found in {h_path}")
        raw = m.group(1).replace("f", " ").replace("\n", " ")
        return [typ(tok.strip()) for tok in raw.split(",") if tok.strip()]

    val = extract_array("val", float)
    col_idx = extract_array("col_idx", int)
    row_ptr = extract_array("row_ptr", int)
    x = extract_array("x", float)
    assert len(x) == n, f"Expected x of length {n}, got {len(x)}"
    return n, nnz, val, col_idx, row_ptr, x

def convert_csr_to_sell(n, val, col_idx, row_ptr, C, sigma):
    rows = []
    for r in range(n):
        start, end = row_ptr[r], row_ptr[r + 1]
        rows.append((r, list(zip(col_idx[start:end], val[start:end]))))

    sorted_rows = []
    for w_start in range(0, n, sigma):
        chunk = rows[w_start:w_start + sigma]
        if sigma > 1:
            chunk.sort(key=lambda item: len(item[1]), reverse=True)
        sorted_rows.extend(chunk)

    row_perm = [item[0] for item in sorted_rows]
    num_slices = (n + C - 1) // C
    slice_ptr = [0]
    slice_len = []
    sell_val = []
    sell_col = []

    for s in range(num_slices):
        s_rows = sorted_rows[s * C : (s + 1) * C]
        max_len = max(len(r[1]) for r in s_rows)
        slice_len.append(max_len)
        for j in range(max_len):
            for lane in range(C):
                if lane < len(s_rows) and j < len(s_rows[lane][1]):
                    c_idx, v_val = s_rows[lane][1][j]
                    sell_col.append(c_idx)
                    sell_val.append(v_val)
                else:
                    sell_col.append(0)
                    sell_val.append(0.0)
        slice_ptr.append(len(sell_val))

    return num_slices, slice_ptr, slice_len, sell_val, sell_col, row_perm

def write_sell_header(h_file, n, nnz, C, sigma, num_slices, slice_ptr, slice_len, sell_val, sell_col, row_perm, x):
    total_padded = max(1, len(sell_val))
    lines = [
        f"#define N {n}",
        f"#define NNZ {nnz}",
        f"#define SELL_C {C}",
        f"#define SELL_SIGMA {sigma}",
        f"#define NUM_SLICES {num_slices}",
        f"#define SELL_TOTAL {len(sell_val)}",
        "",
        f"static const int slice_ptr[{num_slices + 1}] = {{ {', '.join(map(str, slice_ptr))} }};",
        f"static const int slice_len[{num_slices}] = {{ {', '.join(map(str, slice_len))} }};",
        f"static const int row_perm[{n}] = {{ {', '.join(map(str, row_perm))} }};",
        f"static const float x[{n}] = {{ {', '.join(f'{v:.8f}f' for v in x)} }};",
        f"static const float sell_val[{total_padded}] = {{",
    ]
    for i in range(0, len(sell_val), 8):
        chunk = ", ".join(f"{v:.8f}f" for v in sell_val[i:i+8])
        lines.append(f"    {chunk},")
    lines.append("};")
    lines.append(f"static const int sell_col[{total_padded}] = {{")
    for i in range(0, len(sell_col), 16):
        chunk = ", ".join(map(str, sell_col[i:i+16]))
        lines.append(f"    {chunk},")
    lines.append("};")
    h_file.write_text("\n".join(lines) + "\n")

C_SELL_TEMPLATE = """#include <stdio.h>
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

__attribute__((noinline))
void spmv_sell_rvv(
    const float * restrict s_val,
    const int * restrict s_col,
    const int * restrict s_ptr,
    const int * restrict s_len,
    const int * restrict r_perm,
    const float * restrict x_vec,
    float * restrict y_vec
) {{
    size_t vl = __riscv_vsetvl_e32{lmul}(SELL_C);

    for (int s = 0; s < NUM_SLICES; s++) {{
        int k_steps = s_len[s];
        int idx = s_ptr[s];
        const float *val_ptr = &s_val[idx];
        const int *col_ptr   = &s_col[idx];

        vfloat32{lmul}_t v_acc = __riscv_vfmv_v_f_f32{lmul}(0.0f, vl);

        for (int k = 0; k < k_steps; k++) {{
            vfloat32{lmul}_t v_val = __riscv_vle32_v_f32{lmul}(val_ptr, vl);
            vint32{lmul}_t v_col   = __riscv_vle32_v_i32{lmul}(col_ptr, vl);
            vuint32{lmul}_t v_bidx = __riscv_vsll_vx_u32{lmul}(__riscv_vreinterpret_v_i32{lmul}_u32{lmul}(v_col), 2, vl);
            vfloat32{lmul}_t v_x   = __riscv_vluxei32_v_f32{lmul}(x_vec, v_bidx, vl);

            v_acc = __riscv_vfmacc_vv_f32{lmul}(v_acc, v_val, v_x, vl);
            val_ptr += SELL_C;
            col_ptr += SELL_C;
        }}

#if SELL_SIGMA == 1
        __riscv_vse32_v_f32{lmul}(&y_vec[s * SELL_C], v_acc, vl);
#else
        vint32{lmul}_t v_rperm = __riscv_vle32_v_i32{lmul}(&r_perm[s * SELL_C], vl);
        vuint32{lmul}_t v_ybidx = __riscv_vsll_vx_u32{lmul}(__riscv_vreinterpret_v_i32{lmul}_u32{lmul}(v_rperm), 2, vl);
        __riscv_vsuxei32_v_f32{lmul}(y_vec, v_ybidx, v_acc, vl);
#endif
    }}
}}

int main() {{
    static float y[N];

#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_sell_rvv(sell_val, sell_col, slice_ptr, slice_len, row_perm, x, y);
    m5_dump_stats(0, 0);
#else
    spmv_sell_rvv(sell_val, sell_col, slice_ptr, slice_len, row_perm, x, y);
    uint64_t inst_start = read_instret();
    spmv_sell_rvv(sell_val, sell_col, slice_ptr, slice_len, row_perm, x, y);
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

    print("=== Pre-parsing CSR Matrices ===")
    csr_cache = {}
    for s in SPARSITIES:
        csr_h = ROOT / "matrices" / "headers" / f"spmv_{s}.h"
        csr_cache[s] = parse_csr_header(csr_h)

    print("=== Generating SELL-C-sigma Headers & Running Optimization 2 ===")
    results = []

    for variant, C, lmul, sigma in CONFIGS:
        for s in SPARSITIES:
            n, nnz, val, col_idx, row_ptr, x = csr_cache[s]
            num_slices, slice_ptr, slice_len, sell_val, sell_col, row_perm = convert_csr_to_sell(
                n, val, col_idx, row_ptr, C, sigma
            )
            sell_h = HEADER_DIR / f"spmv_{variant}_{s}.h"
            write_sell_header(sell_h, n, nnz, C, sigma, num_slices, slice_ptr, slice_len,
                              sell_val, sell_col, row_perm, x)

            pad_overhead = (len(sell_val) - nnz) / nnz * 100.0 if nnz > 0 else 0.0
            header_rel = os.path.relpath(sell_h, SRC_DIR)
            src_file = SRC_DIR / f"spmv_{variant}_{s}.c"
            src_file.write_text(C_SELL_TEMPLATE.format(header_rel=header_rel, lmul=lmul))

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
            print(f"[Spike] {variant:18s} {s}: {'PASS' if passed else 'FAIL'} "
                  f"(err={max_err:.5f}) | Pad={pad_overhead:5.1f}% | Kernel Insts = {instret:,}")

            row = {
                "variant": variant,
                "sparsity": s,
                "pass": passed,
                "max_err": f"{max_err:.6f}",
                "nnz": nnz,
                "sell_padded_elems": len(sell_val),
                "padding_overhead_pct": f"{pad_overhead:.2f}",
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

    out_csv = RESULTS_DIR / "opt2_sell_summary.csv"
    with open(out_csv, "w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=results[0].keys())
        writer.writeheader()
        writer.writerows(results)
    print(f"\nSaved SELL-C-sigma results to {out_csv}")

if __name__ == "__main__":
    main()
