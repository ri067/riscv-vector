#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>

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

#include "../../matrices/sell_headers/spmv_sell_c8_m1_nosort_s00.h"

static inline uint64_t read_instret(void) {
    uint64_t val;
    asm volatile("rdinstret %0" : "=r"(val) :: "memory");
    return val;
}

__attribute__((noinline))
void spmv_sell_rvv(
    const float * restrict s_val,
    const int * restrict s_col,
    const int * restrict s_ptr,
    const int * restrict s_len,
    const int * restrict r_perm,
    const float * restrict x_vec,
    float * restrict y_vec
) {
    size_t vl = __riscv_vsetvl_e32m1(SELL_C);

    for (int s = 0; s < NUM_SLICES; s++) {
        int k_steps = s_len[s];
        int idx = s_ptr[s];
        const float *val_ptr = &s_val[idx];
        const int *col_ptr   = &s_col[idx];

        vfloat32m1_t v_acc = __riscv_vfmv_v_f_f32m1(0.0f, vl);

        for (int k = 0; k < k_steps; k++) {
            vfloat32m1_t v_val = __riscv_vle32_v_f32m1(val_ptr, vl);
            vint32m1_t v_col   = __riscv_vle32_v_i32m1(col_ptr, vl);
            vuint32m1_t v_bidx = __riscv_vsll_vx_u32m1(__riscv_vreinterpret_v_i32m1_u32m1(v_col), 2, vl);
            vfloat32m1_t v_x   = __riscv_vluxei32_v_f32m1(x_vec, v_bidx, vl);

            v_acc = __riscv_vfmacc_vv_f32m1(v_acc, v_val, v_x, vl);
            val_ptr += SELL_C;
            col_ptr += SELL_C;
        }

#if SELL_SIGMA == 1
        __riscv_vse32_v_f32m1(&y_vec[s * SELL_C], v_acc, vl);
#else
        vint32m1_t v_rperm = __riscv_vle32_v_i32m1(&r_perm[s * SELL_C], vl);
        vuint32m1_t v_ybidx = __riscv_vsll_vx_u32m1(__riscv_vreinterpret_v_i32m1_u32m1(v_rperm), 2, vl);
        __riscv_vsuxei32_v_f32m1(y_vec, v_ybidx, v_acc, vl);
#endif
    }
}

int main() {
    static float y[N];

#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_sell_rvv(sell_val, sell_col, slice_ptr, slice_len, row_perm, x, y);
    m5_dump_stats(0, 0);
#else
    spmv_sell_rvv(sell_val, sell_col, slice_ptr, slice_len, row_perm, x, y);
    uint64_t inst_start = read_instret();
    spmv_sell_rvv(sell_val, sell_col, slice_ptr, slice_len, row_perm, x, y);
    uint64_t inst_end = read_instret();
    printf("KERNEL_INSTRET = %lu\n", (unsigned long)(inst_end - inst_start));
#endif

    printf("N = %d\n", N);
    printf("NNZ = %d\n", NNZ);
    for (int i = 0; i < N; i++) {
        printf("RESULT %d %.8f\n", i, y[i]);
    }
    return 0;
}
