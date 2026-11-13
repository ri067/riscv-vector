#!/usr/bin/env python3
import os
import re
import csv
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ENDSEM = ROOT / "endsem"
SRC_DIR = ENDSEM / "src" / "research_opts"
HEADER_DIR = ENDSEM / "matrices" / "research_headers"
BUILD_DIR = ENDSEM / "build" / "research_opts"
RESULTS_DIR = ENDSEM / "results" / "research_opts"

from run_research_opts import load_goodwin_mtx, write_c_array

def generate_symperm_headers(n, nnz, val, col_idx, row_ptr, x):
    rows = [(r, list(zip(col_idx[row_ptr[r]:row_ptr[r+1]], val[row_ptr[r]:row_ptr[r+1]]))) for r in range(n)]

    for C in [8, 16, 32]:
        h_file = HEADER_DIR / f"goodwin_symperm_c{C}.h"
        print(f"Generating Opt 7 Header: goodwin_symperm_c{C}.h (Symmetric P*A*P^T Locality + uint16 byte offsets) ...")
        sigma = 256
        sorted_rows = []
        for w in range(0, n, sigma):
            chunk = list(rows[w:w + sigma])
            chunk.sort(key=lambda item: (-len(item[1]), item[0]))
            sorted_rows.extend(chunk)

        row_perm = [item[0] for item in sorted_rows]
        # Inverse permutation: inv_perm[old_col] -> new_col_pos so x_perm restores diagonal cache locality!
        inv_perm = [0] * n
        for new_pos, old_r in enumerate(row_perm):
            inv_perm[old_r] = new_pos

        x_perm = [x[old_r] for old_r in row_perm]

        num_slices = (n + C - 1) // C
        slice_ptr = [0]
        slice_len = []
        s_val = []
        s_bidx16 = []

        for s in range(num_slices):
            s_rows = sorted_rows[s * C : (s + 1) * C]
            # Sort each row's entries by their NEW permuted column index so gathers hit ascending cache lines!
            s_rows_reordered = []
            for orig_r, entries in s_rows:
                re_entries = sorted(((inv_perm[c], v) for c, v in entries), key=lambda item: item[0])
                s_rows_reordered.append(re_entries)

            max_len = max(len(r) for r in s_rows_reordered)
            slice_len.append(max_len)
            for j in range(max_len):
                for lane in range(C):
                    if lane < len(s_rows_reordered) and j < len(s_rows_reordered[lane]):
                        new_c, v_val = s_rows_reordered[lane][j]
                        s_bidx16.append(new_c * 4)
                        s_val.append(v_val)
                    else:
                        s_bidx16.append(0)
                        s_val.append(0.0)
            slice_ptr.append(len(s_val))

        lines = [
            f"#define N {n}",
            f"#define NNZ {nnz}",
            f"#define SELL_C {C}",
            f"#define NUM_SLICES {num_slices}",
            f"#define SELL_TOTAL {len(s_val)}",
            ""
        ]
        write_c_array(lines, "float", "x_perm", x_perm, 10, lambda v: f"{v:.6f}f")
        write_c_array(lines, "int", "slice_ptr", slice_ptr, 16, str)
        write_c_array(lines, "int", "slice_len", slice_len, 16, str)
        write_c_array(lines, "uint16_t", "row_perm16", [r * 4 for r in row_perm] + [0] * (num_slices * C - n), 16, str)
        write_c_array(lines, "uint16_t", "sell_bidx16", s_bidx16, 16, str)
        write_c_array(lines, "float", "sell_val", s_val, 10, lambda v: f"{v:.8e}f")
        h_file.write_text("\n".join(lines) + "\n")

SYMPERM_KERNEL_C = """#include <stdio.h>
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

#include "../../matrices/research_headers/goodwin_symperm_c{C}.h"

static inline uint64_t read_instret(void) {{
    uint64_t v;
    asm volatile("rdinstret %0" : "=r"(v) :: "memory");
    return v;
}}

__attribute__((noinline))
void spmv_symperm_rvv(
    const float * restrict s_val,
    const uint16_t * restrict s_bidx16,
    const int * restrict s_ptr,
    const int * restrict s_len,
    const uint16_t * restrict r_perm16,
    const float * restrict x_vec,
    float * restrict y_vec
) {{
    size_t vl = __riscv_vsetvl_e32{lmul}(SELL_C);

    for (int s = 0; s < NUM_SLICES; s++) {{
        int k_steps = s_len[s];
        const float *vp    = &s_val[s_ptr[s]];
        const uint16_t *cp = &s_bidx16[s_ptr[s]];

        vfloat32{lmul}_t v_acc = __riscv_vfmv_v_f_f32{lmul}(0.0f, vl);

        // Tight 4-instruction inner loop (no dual-register pressure, no vsll.vi, 16-bit pre-scaled gather!)
        for (int k = 0; k < k_steps; k++) {{
            vuint16{idx_lmul}_t v_bidx = __riscv_vle16_v_u16{idx_lmul}(cp, vl);
            vfloat32{lmul}_t v_val     = __riscv_vle32_v_f32{lmul}(vp, vl);
            vfloat32{lmul}_t v_x       = __riscv_vluxei16_v_f32{lmul}(x_vec, v_bidx, vl);
            v_acc = __riscv_vfmacc_vv_f32{lmul}(v_acc, v_val, v_x, vl);
            vp += SELL_C;
            cp += SELL_C;
        }}

        int valid_rows = (s * SELL_C + SELL_C <= N) ? SELL_C : (N - s * SELL_C);
        size_t vl_store = __riscv_vsetvl_e32{lmul}(valid_rows);
#if {scatter_free}
        __riscv_vse32_v_f32{lmul}(&y_vec[s * SELL_C], v_acc, vl_store);
#else
        vuint16{idx_lmul}_t v_ybidx = __riscv_vle16_v_u16{idx_lmul}(&r_perm16[s * SELL_C], vl_store);
        __riscv_vsuxei16_v_f32{lmul}(y_vec, v_ybidx, v_acc, vl_store);
#endif
    }}
}}

int main() {{
    static float y[N + 64];
#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_symperm_rvv(sell_val, sell_bidx16, slice_ptr, slice_len, row_perm16, x_perm, y);
    m5_dump_stats(0, 0);
    uint64_t s = 0, e = 0;
#else
    spmv_symperm_rvv(sell_val, sell_bidx16, slice_ptr, slice_len, row_perm16, x_perm, y);
    uint64_t s = read_instret();
    spmv_symperm_rvv(sell_val, sell_bidx16, slice_ptr, slice_len, row_perm16, x_perm, y);
    uint64_t e = read_instret();
#endif
    printf("KERNEL_INSTRET = %lu\\n", (unsigned long)(e - s));
    for (int i = 0; i < N; i += 64) printf("RESULT %d %.8e\\n", i, y[i]);
    return 0;
}}
"""

def main():
    mtx_path = ROOT / "Goodwin_017.mtx"
    n, nnz, val, col_idx, row_ptr, x, y_ref = load_goodwin_mtx(mtx_path)
    generate_symperm_headers(n, nnz, val, col_idx, row_ptr, x)

    configs = [
        ("opt7_symperm_c8_m1",           8,  "m1", "mf2", 0),
        ("opt7_symperm_c16_m2",          16, "m2", "m1",  0),
        ("opt7_symperm_c32_m4",          32, "m4", "m2",  0),
        ("opt7_symperm_scatterfree_c8",  8,  "m1", "mf2", 1),
        ("opt7_symperm_scatterfree_c16", 16, "m2", "m1",  1),
        ("opt7_symperm_scatterfree_c32", 32, "m4", "m2",  1),
    ]

    gem5_bin = Path.home() / "gem5" / "build" / "RISCV" / "gem5.opt"
    gem5_cfg = ROOT / "gem5" / "configs" / "spmv_gem5.py"

    print("\n=== Testing Opt 7 (Symmetric P*A*P^T Cache-Locality Permutation + Tight 4-Inst DASP-16 Loop) ===")
    rows = []

    for name, C, lmul, idx_lmul, sf in configs:
        src = SRC_DIR / f"{name}.c"
        src.write_text(SYMPERM_KERNEL_C.format(C=C, lmul=lmul, idx_lmul=idx_lmul, scatter_free=sf))

        spike_exe = BUILD_DIR / f"{name}_spike"
        gem5_exe  = BUILD_DIR / f"{name}_gem5"
        subprocess.run(["riscv64-unknown-elf-gcc", "-O3", "-static", "-march=rv64gcv_zicntr", "-mabi=lp64d",
                        str(src), "-o", str(spike_exe)], check=True)
        subprocess.run(["riscv64-unknown-elf-gcc", "-O3", "-static", "-march=rv64gcv_zicntr", "-mabi=lp64d",
                        "-DUSE_GEM5", str(src), "-o", str(gem5_exe)], check=True)

        p_spk = subprocess.run(["spike", "--isa=rv64gcv_zicntr_zvl256b", "pk", str(spike_exe)],
                               capture_output=True, text=True, check=True)
        instret = int(re.search(r"KERNEL_INSTRET = (\d+)", p_spk.stdout).group(1))

        out_dir = RESULTS_DIR / f"gem5_{name}"
        out_dir.mkdir(parents=True, exist_ok=True)
        subprocess.run([str(gem5_bin), "-d", str(out_dir), str(gem5_cfg), "--binary", str(gem5_exe)],
                       stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, check=True)

        first_block = (out_dir / "stats.txt").read_text().split("End Simulation Statistics")[0]
        cycles = int(re.search(r"board\.processor\.cores\.core\.numCycles\s+(\d+)", first_block).group(1))
        g_insts = int(re.search(r"simInsts\s+(\d+)", first_block).group(1))
        l1_miss = int(re.search(r"l1d-cache-0\.overallMisses::total\s+(\d+)", first_block).group(1))
        l1_hits = int(re.search(r"l1d-cache-0\.overallHits::total\s+(\d+)", first_block).group(1))

        spd_scalar = 429378 / cycles
        spd_midrvv = 282394 / cycles
        print(f"{name:28s} | Spike Insts: {instret:7,d} | gem5 Cycles: {cycles:7,d} | "
              f"L1D Miss: {l1_miss:5,d} | vs Scalar: {spd_scalar:5.2f}x | vs Midsem-RVV: {spd_midrvv:5.2f}x")

        rows.append({
            "variant": name,
            "C": C,
            "lmul": lmul,
            "idx_bits": 16,
            "spike_insts": instret,
            "gem5_cycles": cycles,
            "cpi": round(cycles / g_insts, 3),
            "l1d_misses": l1_miss,
            "l1d_miss_rate_pct": round(l1_miss / (l1_hits + l1_miss) * 100.0, 2),
            "speedup_vs_scalar": round(spd_scalar, 3),
            "speedup_vs_midsem_rvv": round(spd_midrvv, 3),
        })

    out_csv = RESULTS_DIR / "opt7_symperm_goodwin.csv"
    with open(out_csv, "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=rows[0].keys())
        w.writeheader()
        w.writerows(rows)
    print(f"\nSaved Opt 7 results to {out_csv}")

if __name__ == "__main__":
    main()
