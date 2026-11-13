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

#include "../../matrices/bitmap_headers/spmv_bitmap_s50.h"

static inline uint64_t read_instret(void) {
    uint64_t val;
    asm volatile("rdinstret %0" : "=r"(val) :: "memory");
    return val;
}

__attribute__((noinline))
void spmv_bitmap_rvv(
    const float * restrict val_arr,
    const uint8_t * restrict bmap,
    const float * restrict x_vec,
    float * restrict y_vec
) {
    size_t vlmax = __riscv_vsetvlmax_e32m2();
    vfloat32m2_t v_zero = __riscv_vfmv_v_f_f32m2(0.0f, vlmax);
    vfloat32m1_t v_zero_m1 = __riscv_vfmv_v_f_f32m1(0.0f, __riscv_vsetvlmax_e32m1());

    const float *val_ptr = val_arr;

    for (int i = 0; i < N; i++) {
        const uint8_t *row_bmap = &bmap[i * BYTES_PER_ROW];
        vfloat32m2_t v_acc = v_zero;

        // Strip-mine across the N=256 columns in chunks of vlmax (8, 16, or 32)
        for (int col = 0; col < N; col += 16, row_bmap += (16 / 8)) {
            // Load mask bits directly into v0 mask register
            vbool16_t mask = __riscv_vlm_v_b16(row_bmap, 16);
            unsigned long nnz_chunk = __riscv_vcpop_m_b16(mask, 16);

            // Zero-skipping: if all bits in this strip are 0, skip memory & ALU work completely!
            if (nnz_chunk == 0) {
                continue;
            }

            // Unit-stride load of dense x[col .. col + strip_bits - 1] (NO gather!)
            vfloat32m2_t v_x_dense = __riscv_vle32_v_f32m2(&x_vec[col], 16);

            // Pack active x elements matching non-zero bits using vcompress.vm
            vfloat32m2_t v_x_packed = __riscv_vcompress_vm_f32m2(v_x_dense, mask, 16);

            // Unit-stride load of the nnz_chunk non-zero matrix values
            vfloat32m2_t v_val = __riscv_vle32_v_f32m2(val_ptr, nnz_chunk);
            val_ptr += nnz_chunk;

            // Accumulate the packed non-zeros (Tail-Undisturbed preserves upper lanes)
            v_acc = __riscv_vfmacc_vv_f32m2_tu(v_acc, v_val, v_x_packed, nnz_chunk);
        }

        vfloat32m1_t v_sum = __riscv_vfredusum_vs_f32m2_f32m1(v_acc, v_zero_m1, vlmax);
        y_vec[i] = __riscv_vfmv_f_s_f32m1_f32(v_sum);
    }
}

int main() {
    static float y[N];

#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_bitmap_rvv(val, bitmap, x, y);
    m5_dump_stats(0, 0);
#else
    spmv_bitmap_rvv(val, bitmap, x, y);
    uint64_t inst_start = read_instret();
    spmv_bitmap_rvv(val, bitmap, x, y);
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
