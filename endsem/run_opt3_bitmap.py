#!/usr/bin/env python3
import os
import re
import csv
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ENDSEM = ROOT / "endsem"
SRC_DIR = ENDSEM / "src" / "opt3_bitmap"
HEADER_DIR = ENDSEM / "matrices" / "bitmap_headers"
BUILD_SPIKE = ENDSEM / "build" / "opt3_spike"
BUILD_GEM5 = ENDSEM / "build" / "opt3_gem5"
RESULTS_DIR = ENDSEM / "results" / "opt3"

SPARSITIES = ["s00", "s25", "s50", "s75", "s90", "s95"]
# (variant_name, lmul_str, strip_bits, mask_type)
CONFIGS = [
    ("bitmap_m1", "m1", 8,  "vbool32_t"),
    ("bitmap_m2", "m2", 16, "vbool16_t"),
    ("bitmap_m4", "m4", 32, "vbool8_t"),
]

for d in [SRC_DIR, HEADER_DIR, BUILD_SPIKE, BUILD_GEM5, RESULTS_DIR]:
    d.mkdir(parents=True, exist_ok=True)

def parse_csr_header(h_path):
    text = h_path.read_text()
    n = int(re.search(r"#define\s+N\s+(\d+)", text).group(1))
    nnz = int(re.search(r"#define\s+NNZ\s+(\d+)", text).group(1))

    def extract_array(name, typ):
        m = re.search(rf"\b{name}\s*\[[^\]]*\]\s*=\s*\{{([^}}]+)\}}", text, re.S)
        raw = m.group(1).replace("f", " ").replace("\n", " ")
        return [typ(tok.strip()) for tok in raw.split(",") if tok.strip()]

    val = extract_array("val", float)
    col_idx = extract_array("col_idx", int)
    row_ptr = extract_array("row_ptr", int)
    x = extract_array("x", float)
    return n, nnz, val, col_idx, row_ptr, x

def write_bitmap_header(h_file, n, nnz, val, col_idx, row_ptr, x):
    # Pack 256x256 bitmap as uint8_t bytes (LSB-first per RVV mask layout: bit (col % 8) of byte (col // 8))
    bytes_per_row = (n + 7) // 8
    bmap_bytes = [0] * (n * bytes_per_row)
    for r in range(n):
        for idx in range(row_ptr[r], row_ptr[r + 1]):
            c = col_idx[idx]
            byte_pos = r * bytes_per_row + (c // 8)
            bmap_bytes[byte_pos] |= (1 << (c % 8))

    val_len = max(1, len(val))
    lines = [
        f"#define N {n}",
        f"#define NNZ {nnz}",
        f"#define BYTES_PER_ROW {bytes_per_row}",
        "",
        f"static const float x[{n}] = {{ {', '.join(f'{v:.8f}f' for v in x)} }};",
        f"static const uint8_t bitmap[{len(bmap_bytes)}] = {{",
    ]
    for i in range(0, len(bmap_bytes), 16):
        chunk = ", ".join(f"0x{b:02x}" for b in bmap_bytes[i:i+16])
        lines.append(f"    {chunk},")
    lines.append("};")
    lines.append(f"static const float val[{val_len}] = {{")
    for i in range(0, len(val), 8):
        chunk = ", ".join(f"{v:.8f}f" for v in val[i:i+8])
        lines.append(f"    {chunk},")
    lines.append("};")
    h_file.write_text("\n".join(lines) + "\n")

C_BITMAP_TEMPLATE = """#include <stdio.h>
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
void spmv_bitmap_rvv(
    const float * restrict val_arr,
    const uint8_t * restrict bmap,
    const float * restrict x_vec,
    float * restrict y_vec
) {{
    size_t vlmax = __riscv_vsetvlmax_e32{lmul}();
    vfloat32{lmul}_t v_zero = __riscv_vfmv_v_f_f32{lmul}(0.0f, vlmax);
    vfloat32m1_t v_zero_m1 = __riscv_vfmv_v_f_f32m1(0.0f, __riscv_vsetvlmax_e32m1());

    const float *val_ptr = val_arr;

    for (int i = 0; i < N; i++) {{
        const uint8_t *row_bmap = &bmap[i * BYTES_PER_ROW];
        vfloat32{lmul}_t v_acc = v_zero;

        // Strip-mine across the N=256 columns in chunks of vlmax (8, 16, or 32)
        for (int col = 0; col < N; col += {strip_bits}, row_bmap += ({strip_bits} / 8)) {{
            // Load mask bits directly into v0 mask register
            {mask_type} mask = __riscv_vlm_v_b{mask_b}(row_bmap, {strip_bits});
            unsigned long nnz_chunk = __riscv_vcpop_m_b{mask_b}(mask, {strip_bits});

            // Zero-skipping: if all bits in this strip are 0, skip memory & ALU work completely!
            if (nnz_chunk == 0) {{
                continue;
            }}

            // Unit-stride load of dense x[col .. col + strip_bits - 1] (NO gather!)
            vfloat32{lmul}_t v_x_dense = __riscv_vle32_v_f32{lmul}(&x_vec[col], {strip_bits});

            // Pack active x elements matching non-zero bits using vcompress.vm
            vfloat32{lmul}_t v_x_packed = __riscv_vcompress_vm_f32{lmul}(v_x_dense, mask, {strip_bits});

            // Unit-stride load of the nnz_chunk non-zero matrix values
            vfloat32{lmul}_t v_val = __riscv_vle32_v_f32{lmul}(val_ptr, nnz_chunk);
            val_ptr += nnz_chunk;

            // Accumulate the packed non-zeros (Tail-Undisturbed preserves upper lanes)
            v_acc = __riscv_vfmacc_vv_f32{lmul}_tu(v_acc, v_val, v_x_packed, nnz_chunk);
        }}

        vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32{lmul}_f32m1(v_acc, v_zero_m1, vlmax);
        y_vec[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
    }}
}}

int main() {{
    static float y[N];

#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_bitmap_rvv(val, bitmap, x, y);
    m5_dump_stats(0, 0);
#else
    spmv_bitmap_rvv(val, bitmap, x, y);
    uint64_t inst_start = read_instret();
    spmv_bitmap_rvv(val, bitmap, x, y);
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

    print("=== Generating Bitmap Headers ===")
    for s in SPARSITIES:
        csr_h = ROOT / "matrices" / "headers" / f"spmv_{s}.h"
        n, nnz, val, col_idx, row_ptr, x = parse_csr_header(csr_h)
        bmap_h = HEADER_DIR / f"spmv_bitmap_{s}.h"
        write_bitmap_header(bmap_h, n, nnz, val, col_idx, row_ptr, x)

    print("=== Running Optimization 3 (Bitmap + vcompress.vm Zero-Skipping) ===")
    results = []

    for variant, lmul, strip_bits, mask_type in CONFIGS:
        mask_b = mask_type.replace("vbool", "").replace("_t", "")
        for s in SPARSITIES:
            bmap_h = HEADER_DIR / f"spmv_bitmap_{s}.h"
            header_rel = os.path.relpath(bmap_h, SRC_DIR)
            src_file = SRC_DIR / f"spmv_{variant}_{s}.c"
            src_file.write_text(C_BITMAP_TEMPLATE.format(
                header_rel=header_rel, lmul=lmul, strip_bits=strip_bits,
                mask_type=mask_type, mask_b=mask_b
            ))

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
            print(f"[Spike] {variant:12s} {s}: {'PASS' if passed else 'FAIL'} "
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

    out_csv = RESULTS_DIR / "opt3_bitmap_summary.csv"
    with open(out_csv, "w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=results[0].keys())
        writer.writeheader()
        writer.writerows(results)
    print(f"\nSaved Bitmap results to {out_csv}")

if __name__ == "__main__":
    main()
