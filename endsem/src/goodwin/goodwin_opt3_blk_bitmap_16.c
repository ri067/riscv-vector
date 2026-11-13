#include <stdio.h>
#include <stdint.h>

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
    #ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_kernel(val, row_blk_ptr, blk_col_base, blk_mask16, x, y);
    m5_dump_stats(0, 0);
    uint64_t s = 0, e = 0;
#else
    uint64_t s = read_instret();
    spmv_kernel(val, row_blk_ptr, blk_col_base, blk_mask16, x, y);
    uint64_t e = read_instret();
#endif
    printf("KERNEL_INSTRET = %lu\n", (unsigned long)(e - s));
    for (int i = 0; i < N; i += 64) printf("RESULT %d %.8e\n", i, y[i]);
    return 0;
}
