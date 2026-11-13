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

#include "../../../matrices/headers/spmv_s00.h"

static inline uint64_t read_instret(void) {
    uint64_t val;
    asm volatile("rdinstret %0" : "=r"(val) :: "memory");
    return val;
}

// Scratchpad buffer for streamed element-wise products (fits in L1D cache: max 65536 floats = 256 KB, at s90 = 26 KB)
static float prod_buf[NNZ];

__attribute__((noinline))
void spmv_csr_stream_rvv(
    const float * restrict val_arr,
    const int * restrict col_arr,
    const int * restrict r_ptr,
    const float * restrict x_vec,
    float * restrict y_vec
) {
    // Phase 1: Coalesced Full-Vector Stream Gather + Multiply across all NNZ elements (100% lane utilization!)
    int rem = NNZ;
    const float *vp = val_arr;
    const int *cp   = col_arr;
    float *pp       = prod_buf;

    for (size_t vl; rem > 0; rem -= vl, vp += vl, cp += vl, pp += vl) {
        vl = __riscv_vsetvl_e32m4(rem);
        vfloat32m4_t v_val = __riscv_vle32_v_f32m4(vp, vl);
        vint32m4_t v_col   = __riscv_vle32_v_i32m4(cp, vl);
        vuint32m4_t v_bidx = __riscv_vsll_vx_u32m4(__riscv_vreinterpret_v_i32m4_u32m4(v_col), 2, vl);
        vfloat32m4_t v_x   = __riscv_vluxei32_v_f32m4(x_vec, v_bidx, vl);
        vfloat32m4_t v_prd = __riscv_vfmul_vv_f32m4(v_val, v_x, vl);
        __riscv_vse32_v_f32m4(pp, v_prd, vl);
    }

    // Phase 2: Fast Unit-Stride Row Reduction over prod_buf (no col_idx loads, no shifts, no gathers!)
    vfloat32m1_t v_zero_m1 = __riscv_vfmv_v_f_f32m1(0.0f, __riscv_vsetvlmax_e32m1());
    for (int i = 0; i < N; i++) {
        int start = r_ptr[i];
        int nnz_row = r_ptr[i + 1] - start;
        if (nnz_row <= 0) {
            y_vec[i] = 0.0f;
            continue;
        }
        const float *rp = &prod_buf[start];
        size_t vl = __riscv_vsetvl_e32m4(nnz_row);
        vfloat32m4_t v_acc = __riscv_vle32_v_f32m4(rp, vl);

        if (nnz_row > (int)vl) {
            size_t active_lanes = vl;
            nnz_row -= vl;
            rp += vl;
            while (nnz_row > 0) {
                vl = __riscv_vsetvl_e32m4(nnz_row);
                vfloat32m4_t v_chunk = __riscv_vle32_v_f32m4(rp, vl);
                v_acc = __riscv_vfadd_vv_f32m4_tu(v_acc, v_acc, v_chunk, vl);
                nnz_row -= vl;
                rp += vl;
            }
            vl = active_lanes;
        }
        vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32m4_f32m1(v_acc, v_zero_m1, vl);
        y_vec[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
    }
}

int main() {
    static float y[N];

#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_csr_stream_rvv(val, col_idx, row_ptr, x, y);
    m5_dump_stats(0, 0);
#else
    spmv_csr_stream_rvv(val, col_idx, row_ptr, x, y);
    uint64_t inst_start = read_instret();
    spmv_csr_stream_rvv(val, col_idx, row_ptr, x, y);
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
