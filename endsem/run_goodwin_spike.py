#!/usr/bin/env python3
import os
import re
import csv
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ENDSEM = ROOT / "endsem"
SRC_DIR = ENDSEM / "src" / "goodwin"
HEADER_DIR = ENDSEM / "matrices" / "goodwin_headers"
BUILD_SPIKE = ENDSEM / "build" / "goodwin_spike"
RESULTS_DIR = ENDSEM / "results" / "goodwin"

for d in [SRC_DIR, HEADER_DIR, BUILD_SPIKE, RESULTS_DIR]:
    d.mkdir(parents=True, exist_ok=True)

def load_goodwin_mtx(mtx_path):
    print(f"Parsing {mtx_path} ...")
    rows_dict = {}
    n_rows = n_cols = 0
    header_read = False

    with open(mtx_path, "r") as f:
        for line in f:
            line = line.strip()
            if not line or line.startswith("%"):
                continue
            parts = line.split()
            if not header_read:
                n_rows, n_cols = int(parts[0]), int(parts[1])
                rows_dict = {r: [] for r in range(n_rows)}
                header_read = True
                continue
            r = int(parts[0]) - 1
            c = int(parts[1]) - 1
            v = float(parts[2]) if len(parts) > 2 else 1.0
            if v != 0.0:
                rows_dict[r].append((c, v))

    val, col_idx, row_ptr = [], [], [0]
    for r in range(n_rows):
        entries = sorted(rows_dict[r], key=lambda item: item[0])
        for c, v in entries:
            col_idx.append(c)
            val.append(v)
        row_ptr.append(len(val))

    x = [((i * 17 + 5) % 100) / 100.0 + 0.1 for i in range(n_cols)]

    y_ref = [0.0] * n_rows
    for r in range(n_rows):
        acc = 0.0
        for idx in range(row_ptr[r], row_ptr[r + 1]):
            acc += val[idx] * x[col_idx[idx]]
        y_ref[r] = acc

    sparsity_pct = (1.0 - len(val) / (n_rows * n_cols)) * 100.0
    print(f"Loaded Goodwin_017: {n_rows}x{n_cols}, NNZ={len(val):,} (Sparsity={sparsity_pct:.2f}%)")
    return n_rows, len(val), val, col_idx, row_ptr, x, y_ref

def write_c_array(lines, ctype, name, arr, per_line=12, fmt=str):
    lines.append(f"static const {ctype} {name}[{max(1, len(arr))}] = {{")
    for i in range(0, len(arr), per_line):
        chunk = ", ".join(fmt(v) for v in arr[i:i + per_line])
        lines.append(f"    {chunk},")
    lines.append("};")

def generate_headers(n, nnz, val, col_idx, row_ptr, x):
    # 1. CSR Header (used by Midsem Scalar, Midsem RVV, Opt 1, and Opt 4)
    csr_h = HEADER_DIR / "goodwin_csr.h"
    if not csr_h.exists():
        print("Writing goodwin_csr.h ...")
        lines = [f"#define N {n}", f"#define NNZ {nnz}", ""]
        write_c_array(lines, "float", "x", x, 10, lambda v: f"{v:.6f}f")
        write_c_array(lines, "int", "row_ptr", row_ptr, 16, str)
        write_c_array(lines, "int", "col_idx", col_idx, 16, str)
        write_c_array(lines, "float", "val", val, 10, lambda v: f"{v:.8e}f")
        csr_h.write_text("\n".join(lines) + "\n")

    # 2. SELL-C-sigma Headers for Opt 2: (C=8, sigma=1), (C=8, sigma=256), (C=16, sigma=256), (C=32, sigma=256)
    rows = [(r, list(zip(col_idx[row_ptr[r]:row_ptr[r+1]], val[row_ptr[r]:row_ptr[r+1]]))) for r in range(n)]
    sell_configs = [
        ("c8_nosort", 8,  1),
        ("c8_s256",   8,  256),
        ("c16_s256",  16, 256),
        ("c32_s256",  32, 256),
    ]
    for tag, C, sigma in sell_configs:
        sell_h = HEADER_DIR / f"goodwin_sell_{tag}.h"
        if sell_h.exists():
            continue
        print(f"Writing goodwin_sell_{tag}.h (C={C}, sigma={sigma}) ...")
        sorted_rows = []
        for w in range(0, n, sigma):
            chunk = list(rows[w:w + sigma])
            if sigma > 1:
                chunk.sort(key=lambda item: len(item[1]), reverse=True)
            sorted_rows.extend(chunk)

        row_perm = [item[0] for item in sorted_rows]
        num_slices = (n + C - 1) // C
        slice_ptr = [0]
        slice_len = []
        s_val, s_col = [], []

        for s in range(num_slices):
            s_rows = sorted_rows[s * C : (s + 1) * C]
            max_len = max(len(r[1]) for r in s_rows)
            slice_len.append(max_len)
            for j in range(max_len):
                for lane in range(C):
                    if lane < len(s_rows) and j < len(s_rows[lane][1]):
                        c_idx, v_val = s_rows[lane][1][j]
                        s_col.append(c_idx)
                        s_val.append(v_val)
                    else:
                        s_col.append(0)
                        s_val.append(0.0)
            slice_ptr.append(len(s_val))

        pad_pct = (len(s_val) - nnz) / nnz * 100.0
        print(f"  -> SELL-{tag}: padded_elems={len(s_val):,} (padding overhead={pad_pct:.2f}%)")
        lines = [
            f"#define N {n}",
            f"#define NNZ {nnz}",
            f"#define SELL_C {C}",
            f"#define SELL_SIGMA {sigma}",
            f"#define NUM_SLICES {num_slices}",
            f"#define SELL_TOTAL {len(s_val)}",
            ""
        ]
        write_c_array(lines, "float", "x", x, 10, lambda v: f"{v:.6f}f")
        write_c_array(lines, "int", "slice_ptr", slice_ptr, 16, str)
        write_c_array(lines, "int", "slice_len", slice_len, 16, str)
        write_c_array(lines, "int", "row_perm", row_perm + [0] * (num_slices * C - n), 16, str)
        write_c_array(lines, "int", "sell_col", s_col, 16, str)
        write_c_array(lines, "float", "sell_val", s_val, 10, lambda v: f"{v:.8e}f")
        sell_h.write_text("\n".join(lines) + "\n")

    # 3. Sparse Block-Bitmap Header for Opt 3 (16-col blocks)
    bmap_h = HEADER_DIR / "goodwin_block_bitmap.h"
    if not bmap_h.exists():
        print("Writing goodwin_block_bitmap.h (16-col sparse bitmap blocks) ...")
        row_blk_ptr = [0]
        blk_col_base = []
        blk_mask16 = []
        for r in range(n):
            entries = rows[r][1]
            blocks = {}
            for c, _ in entries:
                b_base = (c // 16) * 16
                bit = c - b_base
                blocks[b_base] = blocks.get(b_base, 0) | (1 << bit)
            for b_base in sorted(blocks.keys()):
                blk_col_base.append(b_base)
                blk_mask16.append(blocks[b_base])
            row_blk_ptr.append(len(blk_col_base))

        print(f"  -> Sparse Block-Bitmap: {len(blk_mask16):,} active 16-bit blocks (vs {nnz:,} NNZ)")
        lines = [
            f"#define N {n}",
            f"#define NNZ {nnz}",
            f"#define NUM_BLKS {len(blk_mask16)}",
            ""
        ]
        write_c_array(lines, "float", "x", x, 10, lambda v: f"{v:.6f}f")
        write_c_array(lines, "int", "row_blk_ptr", row_blk_ptr, 16, str)
        write_c_array(lines, "int", "blk_col_base", blk_col_base, 16, str)
        write_c_array(lines, "uint16_t", "blk_mask16", blk_mask16, 16, lambda m: f"0x{m:04x}")
        write_c_array(lines, "float", "val", val, 10, lambda v: f"{v:.8e}f")
        bmap_h.write_text("\n".join(lines) + "\n")

# --- Kernel C Templates ---

SCALAR_C = """#include <stdio.h>
#include <stdint.h>
#include "../../matrices/goodwin_headers/goodwin_csr.h"
static inline uint64_t read_instret(void) { uint64_t v; asm volatile("rdinstret %0" : "=r"(v) :: "memory"); return v; }
__attribute__((noinline))
void spmv_kernel(const float *val, const int *col_idx, const int *row_ptr, const float *x, float *y) {
    for (int i = 0; i < N; i++) {
        float sum = 0.0f;
        for (int j = row_ptr[i]; j < row_ptr[i + 1]; j++) sum += val[j] * x[col_idx[j]];
        y[i] = sum;
    }
}
int main() {
    static float y[N];
    spmv_kernel(val, col_idx, row_ptr, x, y);
    uint64_t s = read_instret();
    spmv_kernel(val, col_idx, row_ptr, x, y);
    uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\\n", (unsigned long)(e - s));
    for (int i = 0; i < N; i += 64) printf("RESULT %d %.8e\\n", i, y[i]);
    return 0;
}
"""

MIDSEM_RVV_C = """#include <stdio.h>
#include <stdint.h>
#include "../../matrices/goodwin_headers/goodwin_csr.h"
static inline uint64_t read_instret(void) { uint64_t v; asm volatile("rdinstret %0" : "=r"(v) :: "memory"); return v; }
__attribute__((noinline))
void spmv_kernel(const float *val, const int *col_idx, const int *row_ptr, const float *x, float *y) {
    for (int i = 0; i < N; i++) {
        int start = row_ptr[i], end = row_ptr[i + 1];
        float sum = 0.0f;
        while (start < end) {
            int remaining = end - start, vl;
            float partial[16] = {0.0f};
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
                : "=&r"(vl) : "r"(remaining), "r"(&val[start]), "r"(&col_idx[start]), "r"(x), "r"(partial) : "ft0", "memory"
            );
            sum += partial[0];
            start += vl;
        }
        y[i] = sum;
    }
}
int main() {
    static float y[N];
    spmv_kernel(val, col_idx, row_ptr, x, y);
    uint64_t s = read_instret();
    spmv_kernel(val, col_idx, row_ptr, x, y);
    uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\\n", (unsigned long)(e - s));
    for (int i = 0; i < N; i += 64) printf("RESULT %d %.8e\\n", i, y[i]);
    return 0;
}
"""

OPT1_CSR_C = """#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>
#include "../../matrices/goodwin_headers/goodwin_csr.h"
static inline uint64_t read_instret(void) {{ uint64_t v; asm volatile("rdinstret %0" : "=r"(v) :: "memory"); return v; }}
__attribute__((noinline))
void spmv_kernel(const float * restrict val, const int * restrict col_idx, const int * restrict row_ptr, const float * restrict x, float * restrict y) {{
    vfloat32m1_t v_zero_m1 = __riscv_vfmv_v_f_f32m1(0.0f, __riscv_vsetvlmax_e32m1());
    for (int i = 0; i < N; i++) {{
        int start = row_ptr[i], nnz_row = row_ptr[i + 1] - start;
        if (nnz_row <= 0) {{ y[i] = 0.0f; continue; }}
        const float *vp = &val[start];
        const int *cp = &col_idx[start];
        size_t vl = __riscv_vsetvl_e32{lmul}(nnz_row);
        vfloat32{lmul}_t v_val = __riscv_vle32_v_f32{lmul}(vp, vl);
        vint32{lmul}_t v_col = __riscv_vle32_v_i32{lmul}(cp, vl);
        vuint32{lmul}_t v_bidx = __riscv_vsll_vx_u32{lmul}(__riscv_vreinterpret_v_i32{lmul}_u32{lmul}(v_col), 2, vl);
        vfloat32{lmul}_t v_x = __riscv_vluxei32_v_f32{lmul}(x, v_bidx, vl);
        if (nnz_row <= (int)vl) {{
            vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32{lmul}_f32m1(__riscv_vfmul_vv_f32{lmul}(v_val, v_x, vl), v_zero_m1, vl);
            y[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
            continue;
        }}
        vfloat32{lmul}_t v_acc = __riscv_vfmul_vv_f32{lmul}(v_val, v_x, vl);
        size_t active_lanes = vl;
        nnz_row -= vl; vp += vl; cp += vl;
        while (nnz_row > 0) {{
            vl = __riscv_vsetvl_e32{lmul}(nnz_row);
            v_val = __riscv_vle32_v_f32{lmul}(vp, vl);
            v_col = __riscv_vle32_v_i32{lmul}(cp, vl);
            v_bidx = __riscv_vsll_vx_u32{lmul}(__riscv_vreinterpret_v_i32{lmul}_u32{lmul}(v_col), 2, vl);
            v_x = __riscv_vluxei32_v_f32{lmul}(x, v_bidx, vl);
            v_acc = __riscv_vfmacc_vv_f32{lmul}_tu(v_acc, v_val, v_x, vl);
            nnz_row -= vl; vp += vl; cp += vl;
        }}
        vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32{lmul}_f32m1(v_acc, v_zero_m1, active_lanes);
        y[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
    }}
}}
int main() {{
    static float y[N];
    spmv_kernel(val, col_idx, row_ptr, x, y);
    uint64_t s = read_instret();
    spmv_kernel(val, col_idx, row_ptr, x, y);
    uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\\n", (unsigned long)(e - s));
    for (int i = 0; i < N; i += 64) printf("RESULT %d %.8e\\n", i, y[i]);
    return 0;
}}
"""

OPT2_SELL_C = """#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>
#include "../../matrices/goodwin_headers/goodwin_sell_{tag}.h"
static inline uint64_t read_instret(void) {{ uint64_t v; asm volatile("rdinstret %0" : "=r"(v) :: "memory"); return v; }}
__attribute__((noinline))
void spmv_kernel(const float * restrict s_val, const int * restrict s_col, const int * restrict s_ptr,
                 const int * restrict s_len, const int * restrict r_perm, const float * restrict x_vec, float * restrict y_vec) {{
    size_t vl = __riscv_vsetvl_e32m4(SELL_C);
    for (int s = 0; s < NUM_SLICES; s++) {{
        int k_steps = s_len[s];
        const float *vp = &s_val[s_ptr[s]];
        const int *cp = &s_col[s_ptr[s]];
        vfloat32m4_t v_acc = __riscv_vfmv_v_f_f32m4(0.0f, vl);
        for (int k = 0; k < k_steps; k++) {{
            vfloat32m4_t v_val = __riscv_vle32_v_f32m4(vp, vl);
            vint32m4_t v_col = __riscv_vle32_v_i32m4(cp, vl);
            vuint32m4_t v_bidx = __riscv_vsll_vx_u32m4(__riscv_vreinterpret_v_i32m4_u32m4(v_col), 2, vl);
            vfloat32m4_t v_x = __riscv_vluxei32_v_f32m4(x_vec, v_bidx, vl);
            v_acc = __riscv_vfmacc_vv_f32m4(v_acc, v_val, v_x, vl);
            vp += SELL_C; cp += SELL_C;
        }}
        int valid_rows = (s * SELL_C + SELL_C <= N) ? SELL_C : (N - s * SELL_C);
        size_t vl_store = __riscv_vsetvl_e32m4(valid_rows);
#if SELL_SIGMA == 1
        __riscv_vse32_v_f32m4(&y_vec[s * SELL_C], v_acc, vl_store);
#else
        vint32m4_t v_rperm = __riscv_vle32_v_i32m4(&r_perm[s * SELL_C], vl_store);
        vuint32m4_t v_ybidx = __riscv_vsll_vx_u32m4(__riscv_vreinterpret_v_i32m4_u32m4(v_rperm), 2, vl_store);
        __riscv_vsuxei32_v_f32m4(y_vec, v_ybidx, v_acc, vl_store);
#endif
    }}
}}
int main() {{
    static float y[N + 64];
    spmv_kernel(sell_val, sell_col, slice_ptr, slice_len, row_perm, x, y);
    uint64_t s = read_instret();
    spmv_kernel(sell_val, sell_col, slice_ptr, slice_len, row_perm, x, y);
    uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\\n", (unsigned long)(e - s));
    for (int i = 0; i < N; i += 64) printf("RESULT %d %.8e\\n", i, y[i]);
    return 0;
}}
"""

OPT3_BLOCK_BITMAP_C = """#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>
#include "../../matrices/goodwin_headers/goodwin_block_bitmap.h"
static inline uint64_t read_instret(void) { uint64_t v; asm volatile("rdinstret %0" : "=r"(v) :: "memory"); return v; }
__attribute__((noinline))
void spmv_kernel(const float * restrict val_arr, const int * restrict r_bptr, const int * restrict b_col,
                 const uint16_t * restrict b_mask, const float * restrict x_vec, float * restrict y_vec) {
    vfloat32m1_t v_zero_m1 = __riscv_vfmv_v_f_f32m1(0.0f, __riscv_vsetvlmax_e32m1());
    size_t vl16 = __riscv_vsetvl_e32m4(16);
    vfloat32m4_t v_zero_16 = __riscv_vfmv_v_f_f32m4(0.0f, vl16);
    const float *vp = val_arr;

    for (int i = 0; i < N; i++) {
        int b_start = r_bptr[i], b_end = r_bptr[i + 1];
        if (b_start == b_end) { y_vec[i] = 0.0f; continue; }
        vfloat32m4_t v_acc = v_zero_16;
        for (int b = b_start; b < b_end; b++) {
            const uint8_t *m_ptr = (const uint8_t *)&b_mask[b];
            vbool8_t mask = __riscv_vlm_v_b8(m_ptr, 16);
            unsigned long nnz_blk = __riscv_vcpop_m_b8(mask, 16);
            vfloat32m4_t v_x_dense = __riscv_vle32_v_f32m4(&x_vec[b_col[b]], 16);
            vfloat32m4_t v_x_pack = __riscv_vcompress_vm_f32m4(v_x_dense, mask, 16);
            vfloat32m4_t v_val = __riscv_vle32_v_f32m4(vp, nnz_blk);
            vp += nnz_blk;
            v_acc = __riscv_vfmacc_vv_f32m4_tu(v_acc, v_val, v_x_pack, nnz_blk);
        }
        vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32m4_f32m1(v_acc, v_zero_m1, vl16);
        y_vec[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
    }
}
int main() {
    static float y[N];
    spmv_kernel(val, row_blk_ptr, blk_col_base, blk_mask16, x, y);
    uint64_t s = read_instret();
    spmv_kernel(val, row_blk_ptr, blk_col_base, blk_mask16, x, y);
    uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\\n", (unsigned long)(e - s));
    for (int i = 0; i < N; i += 64) printf("RESULT %d %.8e\\n", i, y[i]);
    return 0;
}
"""

OPT4_CSR_STREAM_C = """#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>
#include "../../matrices/goodwin_headers/goodwin_csr.h"
static inline uint64_t read_instret(void) {{ uint64_t v; asm volatile("rdinstret %0" : "=r"(v) :: "memory"); return v; }}
static float prod_buf[NNZ];
__attribute__((noinline))
void spmv_kernel(const float * restrict val_arr, const int * restrict col_arr, const int * restrict r_ptr,
                 const float * restrict x_vec, float * restrict y_vec) {{
    int rem = NNZ;
    const float *vp = val_arr;
    const int *cp = col_arr;
    float *pp = prod_buf;
    for (size_t vl; rem > 0; rem -= vl, vp += vl, cp += vl, pp += vl) {{
        vl = __riscv_vsetvl_e32{lmul}(rem);
        vfloat32{lmul}_t v_val = __riscv_vle32_v_f32{lmul}(vp, vl);
        vint32{lmul}_t v_col = __riscv_vle32_v_i32{lmul}(cp, vl);
        vuint32{lmul}_t v_bidx = __riscv_vsll_vx_u32{lmul}(__riscv_vreinterpret_v_i32{lmul}_u32{lmul}(v_col), 2, vl);
        vfloat32{lmul}_t v_x = __riscv_vluxei32_v_f32{lmul}(x_vec, v_bidx, vl);
        vfloat32{lmul}_t v_prd = __riscv_vfmul_vv_f32{lmul}(v_val, v_x, vl);
        __riscv_vse32_v_f32{lmul}(pp, v_prd, vl);
    }}
    vfloat32m1_t v_zero_m1 = __riscv_vfmv_v_f_f32m1(0.0f, __riscv_vsetvlmax_e32m1());
    for (int i = 0; i < N; i++) {{
        int start = r_ptr[i], nnz_row = r_ptr[i + 1] - start;
        if (nnz_row <= 0) {{ y_vec[i] = 0.0f; continue; }}
        const float *rp = &prod_buf[start];
        size_t vl = __riscv_vsetvl_e32{lmul}(nnz_row);
        vfloat32{lmul}_t v_acc = __riscv_vle32_v_f32{lmul}(rp, vl);
        if (nnz_row > (int)vl) {{
            size_t active_lanes = vl;
            nnz_row -= vl; rp += vl;
            while (nnz_row > 0) {{
                vl = __riscv_vsetvl_e32{lmul}(nnz_row);
                vfloat32{lmul}_t v_chunk = __riscv_vle32_v_f32{lmul}(rp, vl);
                v_acc = __riscv_vfadd_vv_f32{lmul}_tu(v_acc, v_acc, v_chunk, vl);
                nnz_row -= vl; rp += vl;
            }}
            vl = active_lanes;
        }}
        vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32{lmul}_f32m1(v_acc, v_zero_m1, vl);
        y_vec[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
    }}
}}
int main() {{
    static float y[N];
    spmv_kernel(val, col_idx, row_ptr, x, y);
    uint64_t s = read_instret();
    spmv_kernel(val, col_idx, row_ptr, x, y);
    uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\\n", (unsigned long)(e - s));
    for (int i = 0; i < N; i += 64) printf("RESULT %d %.8e\\n", i, y[i]);
    return 0;
}}
"""

def verify_goodwin(stdout_text, y_ref):
    instret = None
    max_rel_err = 0.0
    checked = 0
    for line in stdout_text.splitlines():
        if line.startswith("KERNEL_INSTRET"):
            instret = int(line.split("=")[1].strip())
        elif line.startswith("RESULT"):
            parts = line.split()
            idx, val = int(parts[1]), float(parts[2])
            ref = y_ref[idx]
            rel_err = abs(val - ref) / max(1e-6, abs(ref))
            max_rel_err = max(max_rel_err, rel_err)
            checked += 1
    return (checked > 0 and max_rel_err < 1e-4), max_rel_err, instret

def main():
    mtx_path = ROOT / "Goodwin_017.mtx"
    n, nnz, val, col_idx, row_ptr, x, y_ref = load_goodwin_mtx(mtx_path)
    generate_headers(n, nnz, val, col_idx, row_ptr, x)

    kernels = [
        ("midsem_scalar",       SCALAR_C,                                "rv64gc_zicntr"),
        ("midsem_rvv_m1",       MIDSEM_RVV_C,                            "rv64gcv_zicntr"),
        ("opt1_csr_m1",         OPT1_CSR_C.format(lmul="m1"),            "rv64gcv_zicntr"),
        ("opt1_csr_m2",         OPT1_CSR_C.format(lmul="m2"),            "rv64gcv_zicntr"),
        ("opt1_csr_m4",         OPT1_CSR_C.format(lmul="m4"),            "rv64gcv_zicntr"),
        ("opt2_sell_c8_nosort", OPT2_SELL_C.format(tag="c8_nosort"),     "rv64gcv_zicntr"),
        ("opt2_sell_c8_s256",   OPT2_SELL_C.format(tag="c8_s256"),       "rv64gcv_zicntr"),
        ("opt2_sell_c16_s256",  OPT2_SELL_C.format(tag="c16_s256"),      "rv64gcv_zicntr"),
        ("opt2_sell_c32_s256",  OPT2_SELL_C.format(tag="c32_s256"),      "rv64gcv_zicntr"),
        ("opt3_blk_bitmap_16",  OPT3_BLOCK_BITMAP_C,                     "rv64gcv_zicntr"),
        ("opt4_csr_stream_m2",  OPT4_CSR_STREAM_C.format(lmul="m2"),     "rv64gcv_zicntr"),
        ("opt4_csr_stream_m4",  OPT4_CSR_STREAM_C.format(lmul="m4"),     "rv64gcv_zicntr"),
    ]

    print("\n=== Compiling Goodwin_017 Kernels (Midsem + Opt 1..4) ===")
    exes = {}
    for name, code, march in kernels:
        src = SRC_DIR / f"goodwin_{name}.c"
        exe = BUILD_SPIKE / f"goodwin_{name}"
        src.write_text(code)
        subprocess.run([
            "riscv64-unknown-elf-gcc", "-O3", "-static",
            f"-march={march}", "-mabi=lp64d",
            str(src), "-o", str(exe)
        ], check=True)
        exes[name] = (exe, march)

    print("\n=== Running Spike VLEN Sweep (128, 256, 512) on Goodwin_017.mtx (3317x3317, 99.11% Sparse) ===")
    rows = []
    scalar_insts = None
    midsem_rvv_insts = {}

    for vlen in [128, 256, 512]:
        print(f"\n--- VLEN = {vlen} bits ---")
        for name, _code, _march in kernels:
            if name == "opt2_sell_c32_s256" and vlen == 128:
                continue
            exe, _ = exes[name]
            isa = "rv64gc_zicntr" if name == "midsem_scalar" else f"rv64gcv_zicntr_zvl{vlen}b"
            proc = subprocess.run(["spike", f"--isa={isa}", "pk", str(exe)], capture_output=True, text=True, check=True)
            passed, rel_err, instret = verify_goodwin(proc.stdout, y_ref)
            if name == "midsem_scalar":
                scalar_insts = instret
            if name == "midsem_rvv_m1":
                midsem_rvv_insts[vlen] = instret

            red_vs_scalar = scalar_insts / instret if (scalar_insts and instret) else 1.0
            red_vs_midrvv = midsem_rvv_insts.get(vlen, instret) / instret if instret else 1.0
            print(f"[VLEN={vlen}] {name:20s}: {'PASS' if passed else 'FAIL'} (rel_err={rel_err:.2e}) | "
                  f"Insts = {instret:9,d} | vs Scalar: {red_vs_scalar:5.2f}x | vs Midsem-RVV: {red_vs_midrvv:5.2f}x")
            rows.append({
                "vlen": vlen,
                "variant": name,
                "pass": passed,
                "max_rel_err": f"{rel_err:.2e}",
                "spike_kernel_insts": instret,
                "vs_scalar": f"{red_vs_scalar:.2f}x",
                "vs_midsem_rvv": f"{red_vs_midrvv:.2f}x"
            })

    out_csv = RESULTS_DIR / "goodwin_spike_summary.csv"
    with open(out_csv, "w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=rows[0].keys())
        writer.writeheader()
        writer.writerows(rows)
    print(f"\nSaved Goodwin_017 Spike VLEN Sweep to {out_csv}")

if __name__ == "__main__":
    main()
