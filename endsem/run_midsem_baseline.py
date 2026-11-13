#!/usr/bin/env python3
import os
import re
import csv
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ENDSEM = ROOT / "endsem"
SRC_DIR = ENDSEM / "src" / "midsem"
BUILD_SPIKE = ENDSEM / "build" / "midsem_spike"
BUILD_GEM5 = ENDSEM / "build" / "midsem_gem5"
RESULTS_DIR = ENDSEM / "results" / "midsem"

SPARSITIES = ["s00", "s25", "s50", "s75", "s90", "s95"]

# Exact values from Table 4.B of your Midsem Report for verification
REPORT_REF = {
    "s00": {"sc_cyc": 331790, "rvv_cyc": 117188, "sc_ins": 594191, "rvv_ins": 411692, "speedup": 2.831},
    "s25": {"sc_cyc": 247034, "rvv_cyc": 89560,  "sc_ins": 446870, "rvv_ins": 315142, "speedup": 2.758},
    "s50": {"sc_cyc": 162531, "rvv_cyc": 66249,  "sc_ins": 299954, "rvv_ins": 213292, "speedup": 2.453},
    "s75": {"sc_cyc": 77625,  "rvv_cyc": 36066,  "sc_ins": 151508, "rvv_ins": 109742, "speedup": 2.152},
    "s90": {"sc_cyc": 28318,  "rvv_cyc": 19253,  "sc_ins": 64982,  "rvv_ins": 49692,  "speedup": 1.471},
    "s95": {"sc_cyc": 14382,  "rvv_cyc": 12669,  "sc_ins": 33329,  "rvv_ins": 28192,  "speedup": 1.135},
}

for d in [SRC_DIR, BUILD_SPIKE, BUILD_GEM5, RESULTS_DIR]:
    d.mkdir(parents=True, exist_ok=True)

SCALAR_TEMPLATE = """#include <stdio.h>
#include <stdint.h>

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
void spmv_scalar(
    const float *val,
    const int *col_idx,
    const int *row_ptr,
    const float *x,
    float *y
) {{
    for (int i = 0; i < N; i++) {{
        float sum = 0.0f;
        for (int j = row_ptr[i]; j < row_ptr[i + 1]; j++) {{
            sum += val[j] * x[col_idx[j]];
        }}
        y[i] = sum;
    }}
}}

int main() {{
    float y[N] = {{0}};

#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_scalar(val, col_idx, row_ptr, x, y);
    m5_dump_stats(0, 0);
#else
    spmv_scalar(val, col_idx, row_ptr, x, y);
    uint64_t inst_start = read_instret();
    spmv_scalar(val, col_idx, row_ptr, x, y);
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

# Exact Midsem RVV Baseline implementation from benchmarks/rvv/spmv_rvv_s90.c
RVV_MIDSEM_TEMPLATE = """#include <stdio.h>
#include <stdint.h>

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
void spmv_rvv(
    const float *val,
    const int *col_idx,
    const int *row_ptr,
    const float *x,
    float *y
) {{
    for (int i = 0; i < N; i++) {{
        int start = row_ptr[i];
        int end   = row_ptr[i + 1];
        float sum = 0.0f;

        while (start < end) {{
            int remaining = end - start;
            int vl;
            float partial[8] = {{0.0f}};

            asm volatile(
                "vsetvli %0, %1, e32, m1, ta, ma\\n"
                "vle32.v v0, (%2)\\n"
                "vle32.v v1, (%3)\\n"
                "vsll.vi v1, v1, 2\\n"
                "vluxei32.v v2, (%4), v1\\n"
                "vfmul.vv v3, v0, v2\\n"
                "fmv.w.x ft0, zero\\n"
                "vfmv.s.f v4, ft0\\n"
                "vfredusum.vs v4, v3, v4\\n"
                "vse32.v v4, (%5)\\n"
                : "=&r"(vl)
                : "r"(remaining),
                  "r"(&val[start]),
                  "r"(&col_idx[start]),
                  "r"(x),
                  "r"(partial)
                : "ft0", "memory"
            );

            sum += partial[0];
            start += vl;
        }}

        y[i] = sum;
    }}
}}

int main() {{
    float y[N] = {{0}};

#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_rvv(val, col_idx, row_ptr, x, y);
    m5_dump_stats(0, 0);
#else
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

def parse_gem5_stats(stats_file):
    stats_text = stats_file.read_text()
    first_block = stats_text.split("End Simulation Statistics")[0]
    m_cyc = re.search(r"board\.processor\.cores\.core\.numCycles\s+(\d+)", first_block)
    m_ins = re.search(r"simInsts\s+(\d+)", first_block)
    m_mis = re.search(r"l1d-cache-0\.overallMisses::total\s+(\d+)", first_block)
    return (
        int(m_cyc.group(1)) if m_cyc else -1,
        int(m_ins.group(1)) if m_ins else -1,
        int(m_mis.group(1)) if m_mis else -1,
    )

def main():
    import argparse
    parser = argparse.ArgumentParser()
    parser.add_argument("--gem5", action="store_true", help="Run gem5 simulation sweep")
    parser.add_argument("--use-existing-bins", action="store_true",
                        help="Run precompiled binaries in benchmarks/scalar and benchmarks/rvv")
    args = parser.parse_args()

    gem5_bin = find_gem5_bin()
    gem5_cfg = ROOT / "gem5" / "configs" / "spmv_gem5.py"
    rows = []

    print("=== Reproducing Midsem Baseline (Scalar vs Midsem RVV) ===")
    for s in SPARSITIES:
        header_rel = os.path.relpath(ROOT / "matrices" / "headers" / f"spmv_{s}.h", SRC_DIR)

        # 1. Scalar
        sc_src = SRC_DIR / f"spmv_scalar_{s}.c"
        sc_src.write_text(SCALAR_TEMPLATE.format(header_rel=header_rel))
        sc_spike_exe = BUILD_SPIKE / f"spmv_scalar_{s}"
        subprocess.run([
            "riscv64-unknown-elf-gcc", "-O3", "-static",
            "-march=rv64gc_zicntr", "-mabi=lp64d",
            str(sc_src), "-o", str(sc_spike_exe)
        ], check=True)
        proc_sc = subprocess.run(
            ["spike", "--isa=rv64gc_zicntr", "pk", str(sc_spike_exe)],
            capture_output=True, text=True, check=True
        )
        sc_spike_insts = int(re.search(r"KERNEL_INSTRET = (\d+)", proc_sc.stdout).group(1))

        # 2. Midsem RVV
        rvv_src = SRC_DIR / f"spmv_rvv_{s}.c"
        rvv_src.write_text(RVV_MIDSEM_TEMPLATE.format(header_rel=header_rel))
        rvv_spike_exe = BUILD_SPIKE / f"spmv_rvv_{s}"
        subprocess.run([
            "riscv64-unknown-elf-gcc", "-O3", "-static",
            "-march=rv64gcv_zicntr", "-mabi=lp64d",
            str(rvv_src), "-o", str(rvv_spike_exe)
        ], check=True)
        proc_rvv = subprocess.run(
            ["spike", "--isa=rv64gcv_zicntr_zvl256b", "pk", str(rvv_spike_exe)],
            capture_output=True, text=True, check=True
        )
        rvv_spike_insts = int(re.search(r"KERNEL_INSTRET = (\d+)", proc_rvv.stdout).group(1))

        row = {
            "sparsity": s,
            "sc_spike_insts": sc_spike_insts,
            "rvv_spike_insts": rvv_spike_insts,
            "sc_gem5_cycles": "",
            "rvv_gem5_cycles": "",
            "sc_gem5_insts": "",
            "rvv_gem5_insts": "",
            "sc_l1d_misses": "",
            "rvv_l1d_misses": "",
            "speedup": "",
            "report_speedup": REPORT_REF[s]["speedup"]
        }

        print(f"[Spike] {s}: Scalar Insts = {sc_spike_insts:,} | Midsem RVV Insts = {rvv_spike_insts:,}")

        if args.gem5:
            if args.use_existing_bins:
                sc_gem5_exe = ROOT / "benchmarks" / "scalar" / f"spmv_scalar_{s}"
                rvv_gem5_exe = ROOT / "benchmarks" / "rvv" / f"spmv_rvv_{s}"
            else:
                sc_gem5_exe = BUILD_GEM5 / f"spmv_scalar_{s}"
                rvv_gem5_exe = BUILD_GEM5 / f"spmv_rvv_{s}"
                subprocess.run([
                    "riscv64-unknown-elf-gcc", "-O3", "-static",
                    "-march=rv64gc_zicntr", "-mabi=lp64d", "-DUSE_GEM5",
                    str(sc_src), "-o", str(sc_gem5_exe)
                ], check=True)
                subprocess.run([
                    "riscv64-unknown-elf-gcc", "-O3", "-static",
                    "-march=rv64gcv_zicntr", "-mabi=lp64d", "-DUSE_GEM5",
                    str(rvv_src), "-o", str(rvv_gem5_exe)
                ], check=True)

            out_sc = RESULTS_DIR / f"scalar_{s}"
            out_rvv = RESULTS_DIR / f"rvv_{s}"
            out_sc.mkdir(parents=True, exist_ok=True)
            out_rvv.mkdir(parents=True, exist_ok=True)

            subprocess.run([str(gem5_bin), "-d", str(out_sc), str(gem5_cfg), "--binary", str(sc_gem5_exe)],
                           stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, check=True)
            subprocess.run([str(gem5_bin), "-d", str(out_rvv), str(gem5_cfg), "--binary", str(rvv_gem5_exe)],
                           stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, check=True)

            sc_cyc, sc_ins, sc_mis = parse_gem5_stats(out_sc / "stats.txt")
            rvv_cyc, rvv_ins, rvv_mis = parse_gem5_stats(out_rvv / "stats.txt")
            spd = sc_cyc / rvv_cyc if rvv_cyc > 0 else 0.0

            row.update({
                "sc_gem5_cycles": sc_cyc,
                "rvv_gem5_cycles": rvv_cyc,
                "sc_gem5_insts": sc_ins,
                "rvv_gem5_insts": rvv_ins,
                "sc_l1d_misses": sc_mis,
                "rvv_l1d_misses": rvv_mis,
                "speedup": f"{spd:.3f}x"
            })
            ref = REPORT_REF[s]
            print(f"  -> [gem5] Scalar: {sc_cyc:,} cyc (Report: {ref['sc_cyc']:,}) | "
                  f"RVV: {rvv_cyc:,} cyc (Report: {ref['rvv_cyc']:,}) | "
                  f"Speedup: {spd:.3f}x (Report: {ref['speedup']:.3f}x)")

        rows.append(row)

    out_csv = RESULTS_DIR / "midsem_reproduced.csv"
    with open(out_csv, "w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=rows[0].keys())
        writer.writeheader()
        writer.writerows(rows)
    print(f"\nSaved reproduced baseline to {out_csv}")

if __name__ == "__main__":
    main()
