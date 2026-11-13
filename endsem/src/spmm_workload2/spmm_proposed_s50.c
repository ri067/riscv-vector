#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>
static inline void m5_reset_stats(uint64_t d, uint64_t p) { register uint64_t a0 asm("a0")=d, a1 asm("a1")=p; asm volatile(".long 0x8000007b"::"r"(a0),"r"(a1):"memory"); }
static inline void m5_dump_stats(uint64_t d, uint64_t p)  { register uint64_t a0 asm("a0")=d, a1 asm("a1")=p; asm volatile(".long 0x8200007b"::"r"(a0),"r"(a1):"memory"); }
static inline uint64_t read_instret(void) { uint64_t v; asm volatile("rdinstret %0":"=r"(v)::"memory"); return v; }
#include "../../matrices/sell_headers/spmv_sell_c16_m2_s64_s50.h"

static float B_mat[4][N];
static float Y_mat[4][N + 32];

// Proposed Sparse-Aware RVV SpMM (SELL-C16 + Register-Reused Matrix Values Across K=4 Dense Columns)
// Loads sell_val and sell_col ONCE from memory and multiplies across 4 dense columns of B in registers,
// cutting sparse matrix & metadata memory traffic by 4x and executing ZERO horizontal reductions!
__attribute__((noinline))
void spmm_proposed_kernel(const float * restrict s_val, const int * restrict s_col,
                          const int * restrict s_ptr, const int * restrict s_len) {
    size_t vl = __riscv_vsetvl_e32m2(SELL_C);
    for (int s = 0; s < NUM_SLICES; s++) {
        int k_steps = s_len[s];
        const float *vp = &s_val[s_ptr[s]];
        const int *cp   = &s_col[s_ptr[s]];

        vfloat32m2_t acc0 = __riscv_vfmv_v_f_f32m2(0.0f, vl);
        vfloat32m2_t acc1 = __riscv_vfmv_v_f_f32m2(0.0f, vl);
        vfloat32m2_t acc2 = __riscv_vfmv_v_f_f32m2(0.0f, vl);
        vfloat32m2_t acc3 = __riscv_vfmv_v_f_f32m2(0.0f, vl);

        for (int j = 0; j < k_steps; j++) {
            // Load sparse matrix value & index ONCE for all 4 output columns!
            vfloat32m2_t v_val = __riscv_vle32_v_f32m2(vp, vl);
            vint32m2_t v_col   = __riscv_vle32_v_i32m2(cp, vl);
            vuint32m2_t v_bidx = __riscv_vsll_vx_u32m2(__riscv_vreinterpret_v_i32m2_u32m2(v_col), 2, vl);

            acc0 = __riscv_vfmacc_vv_f32m2(acc0, v_val, __riscv_vluxei32_v_f32m2(B_mat[0], v_bidx, vl), vl);
            acc1 = __riscv_vfmacc_vv_f32m2(acc1, v_val, __riscv_vluxei32_v_f32m2(B_mat[1], v_bidx, vl), vl);
            acc2 = __riscv_vfmacc_vv_f32m2(acc2, v_val, __riscv_vluxei32_v_f32m2(B_mat[2], v_bidx, vl), vl);
            acc3 = __riscv_vfmacc_vv_f32m2(acc3, v_val, __riscv_vluxei32_v_f32m2(B_mat[3], v_bidx, vl), vl);

            vp += SELL_C; cp += SELL_C;
        }
        __riscv_vse32_v_f32m2(&Y_mat[0][s * SELL_C], acc0, vl);
        __riscv_vse32_v_f32m2(&Y_mat[1][s * SELL_C], acc1, vl);
        __riscv_vse32_v_f32m2(&Y_mat[2][s * SELL_C], acc2, vl);
        __riscv_vse32_v_f32m2(&Y_mat[3][s * SELL_C], acc3, vl);
    }
}

int main() {
    for (int k = 0; k < 4; k++)
        for (int i = 0; i < N; i++) B_mat[k][i] = x[i] * (0.5f * (k + 1));
#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmm_proposed_kernel(sell_val, sell_col, slice_ptr, slice_len);
    m5_dump_stats(0, 0);
#else
    spmm_proposed_kernel(sell_val, sell_col, slice_ptr, slice_len);
    uint64_t s = read_instret();
    spmm_proposed_kernel(sell_val, sell_col, slice_ptr, slice_len);
    uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\n", (unsigned long)(e - s));
#endif
    printf("DONE %.4f\n", Y_mat[0][0] + Y_mat[3][N-1]);
    return 0;
}
