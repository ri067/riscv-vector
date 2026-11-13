#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>
static inline void m5_reset_stats(uint64_t d, uint64_t p) { register uint64_t a0 asm("a0")=d, a1 asm("a1")=p; asm volatile(".long 0x8000007b"::"r"(a0),"r"(a1):"memory"); }
static inline void m5_dump_stats(uint64_t d, uint64_t p)  { register uint64_t a0 asm("a0")=d, a1 asm("a1")=p; asm volatile(".long 0x8200007b"::"r"(a0),"r"(a1):"memory"); }
static inline uint64_t read_instret(void) { uint64_t v; asm volatile("rdinstret %0":"=r"(v)::"memory"); return v; }
#include "../../matrices/goodwin_headers/goodwin_csr.h"

static float B_mat[4][N];
static float Y_mat[4][N];

__attribute__((noinline))
void spmm_base_rvv_kernel(const float *val, const int *col_idx, const int *row_ptr) {
    vfloat32m1_t v_zero = __riscv_vfmv_v_f_f32m1(0.0f, __riscv_vsetvlmax_e32m1());
    for (int i = 0; i < N; i++) {
        for (int k = 0; k < 4; k++) {
            int start = row_ptr[i], end = row_ptr[i + 1];
            float sum = 0.0f;
            while (start < end) {
                size_t vl = __riscv_vsetvl_e32m1(end - start);
                vfloat32m1_t v_val = __riscv_vle32_v_f32m1(&val[start], vl);
                vint32m1_t v_col = __riscv_vle32_v_i32m1(&col_idx[start], vl);
                vuint32m1_t v_bidx = __riscv_vsll_vx_u32m1(__riscv_vreinterpret_v_i32m1_u32m1(v_col), 2, vl);
                vfloat32m1_t v_b = __riscv_vluxei32_v_f32m1(B_mat[k], v_bidx, vl);
                vfloat32m1_t v_p = __riscv_vfmul_vv_f32m1(v_val, v_b, vl);
                vfloat32m1_t v_s = __riscv_vfredusum_vs_f32m1_f32m1(v_p, v_zero, vl);
                sum += __riscv_vfmv_f_s_f32m1_f32(v_s);
                start += vl;
            }
            Y_mat[k][i] = sum;
        }
    }
}

int main() {
    for (int k = 0; k < 4; k++)
        for (int i = 0; i < N; i++) B_mat[k][i] = x[i] * (0.5f * (k + 1));
#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmm_base_rvv_kernel(val, col_idx, row_ptr);
    m5_dump_stats(0, 0);
#else
    spmm_base_rvv_kernel(val, col_idx, row_ptr);
    uint64_t s = read_instret();
    spmm_base_rvv_kernel(val, col_idx, row_ptr);
    uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\n", (unsigned long)(e - s));
#endif
    printf("DONE %.4f\n", Y_mat[0][0] + Y_mat[3][N-1]);
    return 0;
}
