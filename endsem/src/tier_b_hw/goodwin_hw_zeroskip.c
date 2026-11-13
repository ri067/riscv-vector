#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>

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

#include "../../matrices/goodwin_headers/goodwin_sell_c8_s256.h"

__attribute__((noinline))
void spmv_hw_zeroskip(
    const float * restrict s_val,
    const int * restrict s_col,
    const int * restrict s_ptr,
    const int * restrict s_len,
    const int * restrict r_perm,
    const float * restrict x_vec,
    float * restrict y_vec
) {
    size_t vl = __riscv_vsetvl_e32m1(8);
    for (int s = 0; s < NUM_SLICES; s++) {
        int k_steps = s_len[s];
        const float *vp = &s_val[s_ptr[s]];
        const int *cp   = &s_col[s_ptr[s]];
        vfloat32m1_t v_acc = __riscv_vfmv_v_f_f32m1(0.0f, vl);

        int k = 0;
        for (; k + 1 < k_steps; k += 2) {
            vfloat32m1_t v_val0 = __riscv_vle32_v_f32m1(vp, vl);
            vint32m1_t v_col0   = __riscv_vle32_v_i32m1(cp, vl);
            vfloat32m1_t v_val1 = __riscv_vle32_v_f32m1(vp + 8, vl);
            vint32m1_t v_col1   = __riscv_vle32_v_i32m1(cp + 8, vl);

            vuint32m1_t v_bidx0 = __riscv_vsll_vx_u32m1(__riscv_vreinterpret_v_i32m1_u32m1(v_col0), 2, vl);
            vuint32m1_t v_bidx1 = __riscv_vsll_vx_u32m1(__riscv_vreinterpret_v_i32m1_u32m1(v_col1), 2, vl);

            vfloat32m1_t v_x0 = __riscv_vluxei32_v_f32m1(x_vec, v_bidx0, vl);
            vfloat32m1_t v_x1 = __riscv_vluxei32_v_f32m1(x_vec, v_bidx1, vl);

            v_acc = __riscv_vfmacc_vv_f32m1(v_acc, v_val0, v_x0, vl);
            v_acc = __riscv_vfmacc_vv_f32m1(v_acc, v_val1, v_x1, vl);
            vp += 16; cp += 16;
        }
        for (; k < k_steps; k++) {
            vfloat32m1_t v_val0 = __riscv_vle32_v_f32m1(vp, vl);
            vint32m1_t v_col0   = __riscv_vle32_v_i32m1(cp, vl);
            vuint32m1_t v_bidx0 = __riscv_vsll_vx_u32m1(__riscv_vreinterpret_v_i32m1_u32m1(v_col0), 2, vl);
            vfloat32m1_t v_x0   = __riscv_vluxei32_v_f32m1(x_vec, v_bidx0, vl);
            v_acc = __riscv_vfmacc_vv_f32m1(v_acc, v_val0, v_x0, vl);
            vp += 8; cp += 8;
        }

        int valid_rows = (s * 8 + 8 <= N) ? 8 : (N - s * 8);
        size_t vl_store = __riscv_vsetvl_e32m1(valid_rows);
        vint32m1_t v_rperm = __riscv_vle32_v_i32m1(&r_perm[s * 8], vl_store);
        vuint32m1_t v_ybidx = __riscv_vsll_vx_u32m1(__riscv_vreinterpret_v_i32m1_u32m1(v_rperm), 2, vl_store);
        __riscv_vsuxei32_v_f32m1(y_vec, v_ybidx, v_acc, vl_store);
    }
}

int main() {
    static float y[N + 64];
    m5_reset_stats(0, 0);
    spmv_hw_zeroskip(sell_val, sell_col, slice_ptr, slice_len, row_perm, x, y);
    m5_dump_stats(0, 0);
    printf("DONE %f\n", y[0]);
    return 0;
}
