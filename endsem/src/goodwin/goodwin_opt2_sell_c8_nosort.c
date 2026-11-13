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
#include "../../matrices/goodwin_headers/goodwin_sell_c8_nosort.h"
static inline uint64_t read_instret(void) { uint64_t v; asm volatile("rdinstret %0" : "=r"(v) :: "memory"); return v; }
__attribute__((noinline))
void spmv_kernel(const float * restrict s_val, const int * restrict s_col, const int * restrict s_ptr,
                 const int * restrict s_len, const int * restrict r_perm, const float * restrict x_vec, float * restrict y_vec) {
    size_t vl = __riscv_vsetvl_e32m4(SELL_C);
    for (int s = 0; s < NUM_SLICES; s++) {
        int k_steps = s_len[s];
        const float *vp = &s_val[s_ptr[s]];
        const int *cp = &s_col[s_ptr[s]];
        vfloat32m4_t v_acc = __riscv_vfmv_v_f_f32m4(0.0f, vl);
        for (int k = 0; k < k_steps; k++) {
            vfloat32m4_t v_val = __riscv_vle32_v_f32m4(vp, vl);
            vint32m4_t v_col = __riscv_vle32_v_i32m4(cp, vl);
            vuint32m4_t v_bidx = __riscv_vsll_vx_u32m4(__riscv_vreinterpret_v_i32m4_u32m4(v_col), 2, vl);
            vfloat32m4_t v_x = __riscv_vluxei32_v_f32m4(x_vec, v_bidx, vl);
            v_acc = __riscv_vfmacc_vv_f32m4(v_acc, v_val, v_x, vl);
            vp += SELL_C; cp += SELL_C;
        }
        int valid_rows = (s * SELL_C + SELL_C <= N) ? SELL_C : (N - s * SELL_C);
        size_t vl_store = __riscv_vsetvl_e32m4(valid_rows);
#if SELL_SIGMA == 1
        __riscv_vse32_v_f32m4(&y_vec[s * SELL_C], v_acc, vl_store);
#else
        vint32m4_t v_rperm = __riscv_vle32_v_i32m4(&r_perm[s * SELL_C], vl_store);
        vuint32m4_t v_ybidx = __riscv_vsll_vx_u32m4(__riscv_vreinterpret_v_i32m4_u32m4(v_rperm), 2, vl_store);
        __riscv_vsuxei32_v_f32m4(y_vec, v_ybidx, v_acc, vl_store);
#endif
    }
}
int main() {
    static float y[N + 64];
    spmv_kernel(sell_val, sell_col, slice_ptr, slice_len, row_perm, x, y);
    #ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_kernel(sell_val, sell_col, slice_ptr, slice_len, row_perm, x, y);
    m5_dump_stats(0, 0);
    uint64_t s = 0, e = 0;
#else
    uint64_t s = read_instret();
    spmv_kernel(sell_val, sell_col, slice_ptr, slice_len, row_perm, x, y);
    uint64_t e = read_instret();
#endif
    printf("KERNEL_INSTRET = %lu\n", (unsigned long)(e - s));
    for (int i = 0; i < N; i += 64) printf("RESULT %d %.8e\n", i, y[i]);
    return 0;
}
