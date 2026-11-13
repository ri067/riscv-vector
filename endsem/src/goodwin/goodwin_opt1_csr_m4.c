#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>
#include "../../matrices/goodwin_headers/goodwin_csr.h"
static inline uint64_t read_instret(void) { uint64_t v; asm volatile("rdinstret %0" : "=r"(v) :: "memory"); return v; }
__attribute__((noinline))
void spmv_kernel(const float * restrict val, const int * restrict col_idx, const int * restrict row_ptr, const float * restrict x, float * restrict y) {
    vfloat32m1_t v_zero_m1 = __riscv_vfmv_v_f_f32m1(0.0f, __riscv_vsetvlmax_e32m1());
    for (int i = 0; i < N; i++) {
        int start = row_ptr[i], nnz_row = row_ptr[i + 1] - start;
        if (nnz_row <= 0) { y[i] = 0.0f; continue; }
        const float *vp = &val[start];
        const int *cp = &col_idx[start];
        size_t vl = __riscv_vsetvl_e32m4(nnz_row);
        vfloat32m4_t v_val = __riscv_vle32_v_f32m4(vp, vl);
        vint32m4_t v_col = __riscv_vle32_v_i32m4(cp, vl);
        vuint32m4_t v_bidx = __riscv_vsll_vx_u32m4(__riscv_vreinterpret_v_i32m4_u32m4(v_col), 2, vl);
        vfloat32m4_t v_x = __riscv_vluxei32_v_f32m4(x, v_bidx, vl);
        if (nnz_row <= (int)vl) {
            vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32m4_f32m1(__riscv_vfmul_vv_f32m4(v_val, v_x, vl), v_zero_m1, vl);
            y[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
            continue;
        }
        vfloat32m4_t v_acc = __riscv_vfmul_vv_f32m4(v_val, v_x, vl);
        size_t active_lanes = vl;
        nnz_row -= vl; vp += vl; cp += vl;
        while (nnz_row > 0) {
            vl = __riscv_vsetvl_e32m4(nnz_row);
            v_val = __riscv_vle32_v_f32m4(vp, vl);
            v_col = __riscv_vle32_v_i32m4(cp, vl);
            v_bidx = __riscv_vsll_vx_u32m4(__riscv_vreinterpret_v_i32m4_u32m4(v_col), 2, vl);
            v_x = __riscv_vluxei32_v_f32m4(x, v_bidx, vl);
            v_acc = __riscv_vfmacc_vv_f32m4_tu(v_acc, v_val, v_x, vl);
            nnz_row -= vl; vp += vl; cp += vl;
        }
        vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32m4_f32m1(v_acc, v_zero_m1, active_lanes);
        y[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
    }
}
int main() {
    static float y[N];
    spmv_kernel(val, col_idx, row_ptr, x, y);
    uint64_t s = read_instret();
    spmv_kernel(val, col_idx, row_ptr, x, y);
    uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\n", (unsigned long)(e - s));
    for (int i = 0; i < N; i += 64) printf("RESULT %d %.8e\n", i, y[i]);
    return 0;
}
