#include <stdio.h>
#include <stdint.h>
#include <riscv_vector.h>

#ifdef USE_GEM5
// Direct RISC-V gem5 m5ops pseudo-instructions (no external libm5.a needed!)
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

#include "../../../matrices/headers/spmv_s75.h"

static inline uint64_t read_instret(void) {
    uint64_t val;
    asm volatile("rdinstret %0" : "=r"(val) :: "memory");
    return val;
}

__attribute__((noinline))
void spmv_rvv(
    const float * restrict val,
    const int * restrict col_idx,
    const int * restrict row_ptr,
    const float * restrict x,
    float * restrict y
) {
    vfloat32m1_t v_zero_m1 = __riscv_vfmv_v_f_f32m1(0.0f, __riscv_vsetvlmax_e32m1());

    for (int i = 0; i < N; i++) {
        int start = row_ptr[i];
        int end   = row_ptr[i + 1];
        int nnz_row = end - start;

        if (nnz_row <= 0) {
            y[i] = 0.0f;
            continue;
        }

        const float *val_ptr = &val[start];
        const int *col_ptr   = &col_idx[start];

        size_t vl = __riscv_vsetvl_e32m1(nnz_row);
        vfloat32m1_t v_val = __riscv_vle32_v_f32m1(val_ptr, vl);
        vint32m1_t v_col   = __riscv_vle32_v_i32m1(col_ptr, vl);
        vuint32m1_t v_bidx = __riscv_vsll_vx_u32m1(__riscv_vreinterpret_v_i32m1_u32m1(v_col), 2, vl);
        vfloat32m1_t v_x   = __riscv_vluxei32_v_f32m1(x, v_bidx, vl);

        if (nnz_row <= (int)vl) {
            vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32m1_f32m1(
                __riscv_vfmul_vv_f32m1(v_val, v_x, vl), v_zero_m1, vl);
            y[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
            continue;
        }

        vfloat32m1_t v_acc = __riscv_vfmul_vv_f32m1(v_val, v_x, vl);
        size_t active_lanes = vl;
        nnz_row -= vl;
        val_ptr += vl;
        col_ptr += vl;

        while (nnz_row > 0) {
            vl = __riscv_vsetvl_e32m1(nnz_row);
            v_val  = __riscv_vle32_v_f32m1(val_ptr, vl);
            v_col  = __riscv_vle32_v_i32m1(col_ptr, vl);
            v_bidx = __riscv_vsll_vx_u32m1(__riscv_vreinterpret_v_i32m1_u32m1(v_col), 2, vl);
            v_x    = __riscv_vluxei32_v_f32m1(x, v_bidx, vl);

            v_acc = __riscv_vfmacc_vv_f32m1_tu(v_acc, v_val, v_x, vl);
            nnz_row -= vl;
            val_ptr += vl;
            col_ptr += vl;
        }

        vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32m1_f32m1(v_acc, v_zero_m1, active_lanes);
        y[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
    }
}

int main() {
    static float y[N];

#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_rvv(val, col_idx, row_ptr, x, y);
    m5_dump_stats(0, 0);
#else
    // Warm up page tables in pk so rdinstret only counts pure user-mode spmv_rvv instructions
    spmv_rvv(val, col_idx, row_ptr, x, y);
    uint64_t inst_start = read_instret();
    spmv_rvv(val, col_idx, row_ptr, x, y);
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
