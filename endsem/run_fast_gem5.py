#!/usr/bin/env python3
import os
import re
import csv
import subprocess
from pathlib import Path
from concurrent.futures import ProcessPoolExecutor, as_completed

ROOT = Path(__file__).resolve().parent.parent
ENDSEM = ROOT / "endsem"
RESULTS_DIR = ENDSEM / "results"
SPARSITIES = ["s00", "s25", "s50", "s75", "s90", "s95"]
NNZ_MAP = {"s00": 65536, "s25": 49167, "s50": 32843, "s75": 16349, "s90": 6735, "s95": 3218}

def find_gem5_bin():
    gem5_home = Path.home() / "gem5"
    gem5_bin = gem5_home / "build" / "RISCV" / "gem5.opt"
    if not gem5_bin.exists():
        candidates = list(Path.home().glob("**/gem5.opt"))
        if candidates:
            gem5_bin = candidates[0]
    return gem5_bin

GEM5_BIN = find_gem5_bin()
GEM5_CFG = ROOT / "gem5" / "configs" / "spmv_gem5.py"

# Pruned to the 7 essential variants for the report plots
SUITES_256 = [
    ("midsem", "scalar",            ENDSEM / "src/midsem/spmv_scalar_{s}.c",               "rv64gc_zicntr"),
    ("midsem", "midsem_rvv_m1",     ENDSEM / "src/midsem/spmv_rvv_{s}.c",                  "rv64gcv_zicntr"),
    ("opt1",   "opt1_csr_m1",       ENDSEM / "src/opt1/spmv_opt1_m1_{s}.c",                "rv64gcv_zicntr"),
    ("opt1",   "opt1_csr_m4",       ENDSEM / "src/opt1/spmv_opt1_m4_{s}.c",                "rv64gcv_zicntr"),
    ("opt2",   "sell_c8_m1_s64",    ENDSEM / "src/opt2_sell/spmv_sell_c8_m1_s64_{s}.c",    "rv64gcv_zicntr"),
    ("opt2",   "sell_c32_m4_s256",  ENDSEM / "src/opt2_sell/spmv_sell_c32_m4_s256_{s}.c",  "rv64gcv_zicntr"),
    ("opt3",   "bitmap_m4",         ENDSEM / "src/opt3_bitmap/spmv_bitmap_m4_{s}.c",       "rv64gcv_zicntr"),
    ("opt4",   "csr_stream_m4",     ENDSEM / "src/opt4_csr_stream/spmv_csr_stream_m4_{s}.c","rv64gcv_zicntr"),
]

def run_job(job):
    dataset, variant, s, src_path, march = job
    build_dir = ENDSEM / "build" / "gem5_fast"
    build_dir.mkdir(parents=True, exist_ok=True)
    exe_path = build_dir / f"{dataset}_{variant}_{s}"

    subprocess.run([
        "riscv64-unknown-elf-gcc", "-O3", "-static",
        f"-march={march}", "-mabi=lp64d", "-DUSE_GEM5",
        str(src_path), "-o", str(exe_path)
    ], check=True)

    out_dir = RESULTS_DIR / "gem5_fast" / f"{dataset}_{variant}_{s}"
    out_dir.mkdir(parents=True, exist_ok=True)
    subprocess.run([
        str(GEM5_BIN), "-d", str(out_dir),
        str(GEM5_CFG), "--binary", str(exe_path)
    ], stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, check=True)

    first_block = (out_dir / "stats.txt").read_text().split("End Simulation Statistics")[0]
    def get_stat(pat):
        m = re.search(pat, first_block)
        return int(m.group(1)) if m else 0

    cycles  = get_stat(r"board\.processor\.cores\.core\.numCycles\s+(\d+)")
    insts   = get_stat(r"simInsts\s+(\d+)")
    l1_hits = get_stat(r"l1d-cache-0\.overallHits::total\s+(\d+)")
    l1_miss = get_stat(r"l1d-cache-0\.overallMisses::total\s+(\d+)")
    l1_lat  = get_stat(r"l1d-cache-0\.overallMissLatency::total\s+(\d+)")

    return {
        "dataset": dataset,
        "variant": variant,
        "sparsity": s,
        "nnz": NNZ_MAP.get(s, 97773),
        "gem5_cycles": cycles,
        "gem5_insts": insts,
        "cpi": round(cycles / insts, 3) if insts > 0 else 0.0,
        "l1d_hits": l1_hits,
        "l1d_misses": l1_miss,
        "l1d_miss_rate_pct": round(l1_miss / (l1_hits + l1_miss) * 100.0, 2) if (l1_hits + l1_miss) > 0 else 0.0,
        "l1d_miss_ticks": l1_lat,
    }

def prepare_goodwin_gem5_sources():
    # Inject m5_reset_stats / m5_dump_stats into the Goodwin C sources when compiled with -DUSE_GEM5
    gw_dir = ENDSEM / "src" / "goodwin"
    m5_header = """
#ifdef USE_GEM5
static inline void m5_reset_stats(uint64_t delay, uint64_t period) {
    register uint64_t a0 asm("a0") = delay;
    register uint64_t a1 asm("a1") = period;
    asm volatile(".long 0x8000007b" : : "r"(a0), "r"(a1) : "memory");
}
static inline void m5_dump_stats(uint64_t delay, uint64_t period) {
    register uint64_t a0 asm("a0") = delay;
    register uint64_t a1 asm("a1") = period;
    asm volatile(".long 0x8200007b" : : "r"(a0), "r"(a1) : "memory");
}
#endif
"""
    for c_file in gw_dir.glob("goodwin_*.c"):
        txt = c_file.read_text()
        if "m5_reset_stats" not in txt:
            txt = txt.replace("#include <stdint.h>", "#include <stdint.h>\n" + m5_header)
            txt = re.sub(
                r"uint64_t s = read_instret\(\);\s*(spmv_kernel\([^;]+;)\s*uint64_t e = read_instret\(\);",
                r"#ifdef USE_GEM5\n    m5_reset_stats(0, 0);\n    \1\n    m5_dump_stats(0, 0);\n    uint64_t s = 0, e = 0;\n#else\n    uint64_t s = read_instret();\n    \1\n    uint64_t e = read_instret();\n#endif",
                txt
            )
            c_file.write_text(txt)

def main():
    prepare_goodwin_gem5_sources()
    jobs = []
    for _, variant, pattern, march in SUITES_256:
        for s in SPARSITIES:
            jobs.append(("synth256", variant, s, Path(str(pattern).format(s=s)), march))

    gw_variants = [
        ("midsem_scalar",       "rv64gc_zicntr"),
        ("midsem_rvv_m1",       "rv64gcv_zicntr"),
        ("opt1_csr_m4",         "rv64gcv_zicntr"),
        ("opt2_sell_c8_s256",   "rv64gcv_zicntr"),
        ("opt2_sell_c32_s256",  "rv64gcv_zicntr"),
        ("opt3_blk_bitmap_16",  "rv64gcv_zicntr"),
        ("opt4_csr_stream_m4",  "rv64gcv_zicntr"),
    ]
    for gv, march in gw_variants:
        jobs.append(("Goodwin_017", gv, "s99.1", ENDSEM / "src" / "goodwin" / f"goodwin_{gv}.c", march))

    print(f"=== Running {len(jobs)} gem5 simulations across 8 parallel workers ===")
    results = []
    with ProcessPoolExecutor(max_workers=8) as pool:
        futs = {pool.submit(run_job, j): j for j in jobs}
        for i, fut in enumerate(as_completed(futs), 1):
            r = fut.result()
            results.append(r)
            print(f"[{i:2d}/{len(jobs)}] {r['dataset']:11s} {r['variant']:20s} {r['sparsity']:5s}: "
                  f"Cycles = {r['gem5_cycles']:8,d} | CPI = {r['cpi']:4.2f} | L1D Miss = {r['l1d_misses']:5,d}")

    # Compute speedups per (dataset, sparsity)
    sc_map = {(r["dataset"], r["sparsity"]): r["gem5_cycles"]
              for r in results if r["variant"] in ("scalar", "midsem_scalar")}
    rvv_map = {(r["dataset"], r["sparsity"]): r["gem5_cycles"]
               for r in results if r["variant"] == "midsem_rvv_m1"}

    for r in results:
        key = (r["dataset"], r["sparsity"])
        c = r["gem5_cycles"]
        r["speedup_vs_scalar"] = round(sc_map[key] / c, 3) if c > 0 else 0.0
        r["speedup_vs_midsem_rvv"] = round(rvv_map[key] / c, 3) if c > 0 else 0.0

    results.sort(key=lambda r: (r["dataset"], r["variant"], r["sparsity"]))
    out_csv = RESULTS_DIR / "fast_gem5_summary.csv"
    with open(out_csv, "w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=results[0].keys())
        writer.writeheader()
        writer.writerows(results)
    print(f"\nSaved complete gem5 results to {out_csv}")

if __name__ == "__main__":
    main()
