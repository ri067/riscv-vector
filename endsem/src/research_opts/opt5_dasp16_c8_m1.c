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

#include "../../matrices/research_headers/goodwin_dasp_c8.h"

static inline uint64_t read_instret(void) {
    uint64_t v;
    asm volatile("rdinstret %0" : "=r"(v) :: "memory");
    return v;
}

__attribute__((noinline))
void spmv_dasp_rvv(
    const float * restrict s_val,
    const uint16_t * restrict s_bidx16,
    const int * restrict s_ptr,
    const int * restrict s_len,
    const uint16_t * restrict r_perm16,
    const float * restrict x_vec,
    float * restrict y_vec
) {
    size_t vl = __riscv_vsetvl_e32m1(SELL_C);

    for (int s = 0; s < NUM_SLICES; s++) {
        int k_steps = s_len[s];
        const float *vp    = &s_val[s_ptr[s]];
        const uint16_t *cp = &s_bidx16[s_ptr[s]];

        vfloat32m1_t v_acc0 = __riscv_vfmv_v_f_f32m1(0.0f, vl);
        vfloat32m1_t v_acc1 = __riscv_vfmv_v_f_f32m1(0.0f, vl);

        int k = 0;
        // Dual-Accumulator + Pre-Scaled 16-bit Gather (ZERO vsll.vi instructions, 50% index bandwidth!)
        for (; k + 1 < k_steps; k += 2) {
            vuint16mf2_t v_bidx0 = __riscv_vle16_v_u16mf2(cp, vl);
            vfloat32m1_t v_val0     = __riscv_vle32_v_f32m1(vp, vl);
            vuint16mf2_t v_bidx1 = __riscv_vle16_v_u16mf2(cp + SELL_C, vl);
            vfloat32m1_t v_val1     = __riscv_vle32_v_f32m1(vp + SELL_C, vl);

            vfloat32m1_t v_x0 = __riscv_vluxei16_v_f32m1(x_vec, v_bidx0, vl);
            vfloat32m1_t v_x1 = __riscv_vluxei16_v_f32m1(x_vec, v_bidx1, vl);

            v_acc0 = __riscv_vfmacc_vv_f32m1(v_acc0, v_val0, v_x0, vl);
            v_acc1 = __riscv_vfmacc_vv_f32m1(v_acc1, v_val1, v_x1, vl);

            vp += 2 * SELL_C;
            cp += 2 * SELL_C;
        }
        for (; k < k_steps; k++) {
            vuint16mf2_t v_bidx0 = __riscv_vle16_v_u16mf2(cp, vl);
            vfloat32m1_t v_val0     = __riscv_vle32_v_f32m1(vp, vl);
            vfloat32m1_t v_x0       = __riscv_vluxei16_v_f32m1(x_vec, v_bidx0, vl);
            v_acc0 = __riscv_vfmacc_vv_f32m1(v_acc0, v_val0, v_x0, vl);
            vp += SELL_C;
            cp += SELL_C;
        }

        v_acc0 = __riscv_vfadd_vv_f32m1(v_acc0, v_acc1, vl);

        int valid_rows = (s * SELL_C + SELL_C <= N) ? SELL_C : (N - s * SELL_C);
        size_t vl_store = __riscv_vsetvl_e32m1(valid_rows);
#if 0
        // Opt 6B: Iterative Solver Pre-Permuted Basis (y stored via 1-cycle unit-stride vse32.v!)
        __riscv_vse32_v_f32m1(&y_vec[s * SELL_C], v_acc0, vl_store);
#else
        // Opt 6A: 16-bit Pre-Scaled Scatter (no vsll.vi needed!)
        vuint16mf2_t v_ybidx = __riscv_vle16_v_u16mf2(&r_perm16[s * SELL_C], vl_store);
        __riscv_vsuxei16_v_f32m1(y_vec, v_ybidx, v_acc0, vl_store);
#endif
    }
}

int main() {
    static float y[N + 64];
#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_dasp_rvv(sell_val, sell_bidx16, slice_ptr, slice_len, row_perm16, x, y);
    m5_dump_stats(0, 0);
    uint64_t s = 0, e = 0;
#else
    spmv_dasp_rvv(sell_val, sell_bidx16, slice_ptr, slice_len, row_perm16, x, y);
    uint64_t s = read_instret();
    spmv_dasp_rvv(sell_val, sell_bidx16, slice_ptr, slice_len, row_perm16, x, y);
    uint64_t e = read_instret();
#endif
    printf("KERNEL_INSTRET = %lu\n", (unsigned long)(e - s));
    for (int i = 0; i < N; i += 64) printf("RESULT %d %.8e\n", i, y[i]);
    return 0;
}
