#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <math.h>
#include <riscv_vector.h>
#include "matrix_data.h"

// Read instructions retired instead of cycles for Spike
static inline uint64_t read_instret(void) {
    uint64_t insts;
    asm volatile ("rdinstret %0" : "=r" (insts));
    return insts;
}

// 1. Baseline Scalar CSR SpMV
void spmv_scalar(int n_rows, const int *r_ptr, const int *c_ind, 
                 const float *vals, const float *in_x, float *out_y) {
    for (int i = 0; i < n_rows; i++) {
        float sum = 0.0f;
        for (int j = r_ptr[i]; j < r_ptr[i+1]; j++) {
            sum += vals[j] * in_x[c_ind[j]];
        }
        out_y[i] = sum;
    }
}

// 2A. RVV SpMV (Naive Reduction Bottleneck - for analysis)
void spmv_rvv_chunked(int n_rows, const int *r_ptr, const int *c_ind, 
                      const float *vals, const float *in_x, float *out_y) {
    for (int i = 0; i < n_rows; i++) {
        int row_start = r_ptr[i];
        int nnz_in_row = r_ptr[i + 1] - row_start;
        const float *val_ptr = &vals[row_start];
        const int *col_ptr = &c_ind[row_start];
        float row_sum = 0.0f;
        
        while (nnz_in_row > 0) {
            size_t vl = __riscv_vsetvl_e32m1(nnz_in_row);
            vfloat32m1_t vec_vals = __riscv_vle32_v_f32m1(val_ptr, vl);
            vuint32m1_t vec_cols = __riscv_vle32_v_u32m1((const uint32_t *)col_ptr, vl);
            
            vec_cols = __riscv_vsll_vx_u32m1(vec_cols, 2, vl);
            vfloat32m1_t vec_x = __riscv_vluxei32_v_f32m1(in_x, vec_cols, vl);
            vfloat32m1_t vec_mult = __riscv_vfmul_vv_f32m1(vec_vals, vec_x, vl);
            
            vfloat32m1_t vec_sum_acc = __riscv_vfmv_v_f_f32m1(row_sum, vl);
            vfloat32m1_t vec_red = __riscv_vfredusum_vs_f32m1_f32m1(vec_mult, vec_sum_acc, vl);
            row_sum = __riscv_vfmv_f_s_f32m1_f32(vec_red);
            
            val_ptr += vl; col_ptr += vl; nnz_in_row -= vl;
        }
        out_y[i] = row_sum;
    }
}

// 2B. RVV SpMV (Optimized Tail-Undisturbed Accumulation)
void spmv_rvv_opt(int n_rows, const int *r_ptr, const int *c_ind, 
                  const float *vals, const float *in_x, float *out_y) {
    size_t vlmax = __riscv_vsetvlmax_e32m1();
    for (int i = 0; i < n_rows; i++) {
        int row_start = r_ptr[i];
        int nnz_in_row = r_ptr[i + 1] - row_start;
        const float *val_ptr = &vals[row_start];
        const int *col_ptr = &c_ind[row_start];
        
        vfloat32m1_t vec_acc = __riscv_vfmv_v_f_f32m1(0.0f, vlmax);
        
        while (nnz_in_row > 0) {
            size_t vl = __riscv_vsetvl_e32m1(nnz_in_row);
            vfloat32m1_t vec_vals = __riscv_vle32_v_f32m1(val_ptr, vl);
            vuint32m1_t vec_cols = __riscv_vle32_v_u32m1((const uint32_t *)col_ptr, vl);
            
            vec_cols = __riscv_vsll_vx_u32m1(vec_cols, 2, vl);
            vfloat32m1_t vec_x = __riscv_vluxei32_v_f32m1(in_x, vec_cols, vl);
            
            // Tail-undisturbed ensures the unused tail elements remain 0.0f
            vec_acc = __riscv_vfmacc_vv_f32m1_tu(vec_acc, vec_vals, vec_x, vl);
            
            val_ptr += vl; col_ptr += vl; nnz_in_row -= vl;
        }
        vfloat32m1_t vec_zero = __riscv_vfmv_v_f_f32m1(0.0f, vlmax);
        vfloat32m1_t vec_red = __riscv_vfredusum_vs_f32m1_f32m1(vec_acc, vec_zero, vlmax);
        out_y[i] = __riscv_vfmv_f_s_f32m1_f32(vec_red);
    }
}

// Scaled tolerance verification
static int check(const char *name, const float *y, const float *ref,
                 const float *scale, int n) {
    int errors = 0;
    for (int i = 0; i < n; i++) {
        float diff = fabsf(y[i] - ref[i]);
        float tol  = 1e-5f * scale[i] + 1e-6f;   // Scaled by sum|a*x|
        if (!(diff <= tol)) {                    // False for NaN, so NaN fails
            if (errors < 3)
                printf("[%s] mismatch row %d: got %g, expected %g\n",
                       name, i, y[i], ref[i]);
            errors++;
        }
    }
    printf("[%s] %s (%d mismatches)\n", name, errors ? "FAIL" : "PASS", errors);
    return errors;
}

int main(void) {
    float *y_scalar     = (float *)malloc(num_rows * sizeof(float));
    float *y_rvv_chunk  = (float *)malloc(num_rows * sizeof(float));
    float *y_rvv_opt    = (float *)malloc(num_rows * sizeof(float));
    
    if (!y_scalar || !y_rvv_chunk || !y_rvv_opt) { 
        printf("alloc failed\n"); return 1; 
    }

    // Sentinel: a kernel that silently writes nothing cannot pass
    for (int i = 0; i < num_rows; i++) {
        y_scalar[i] = y_rvv_chunk[i] = y_rvv_opt[i] = NAN;
    }

    // Matrix geometry metadata for vector coverage
    size_t vlmax = __riscv_vsetvlmax_e32m1();
    int empty = 0, longer = 0;
    for (int i = 0; i < num_rows; i++) {
        int len = row_ptr[i + 1] - row_ptr[i];
        if (len == 0) empty++;
        if ((size_t)len > vlmax) longer++;
    }
    printf("\nGeometry: rows=%d nnz=%d VLMAX(e32,m1)=%zu empty=%d rows>VLMAX=%d\n\n",
           num_rows, nnz, vlmax, empty, longer);

    uint64_t s0 = read_instret();
    spmv_scalar(num_rows, row_ptr, col_ind, values, x_vec, y_scalar);
    uint64_t s1 = read_instret();
    spmv_rvv_chunked(num_rows, row_ptr, col_ind, values, x_vec, y_rvv_chunk);
    uint64_t s2 = read_instret();
    spmv_rvv_opt(num_rows, row_ptr, col_ind, values, x_vec, y_rvv_opt);
    uint64_t s3 = read_instret();

    int errors = check("scalar", y_scalar, y_truth, y_abs, num_rows)
               + check("rvv_chunked", y_rvv_chunk, y_truth, y_abs, num_rows)
               + check("rvv_opt", y_rvv_opt, y_truth, y_abs, num_rows);

    printf("\nPerformance (Spike Instret):\n");
    printf("Scalar:       %lu (%.2f / nnz)\n", (unsigned long)(s1 - s0), (double)(s1 - s0) / nnz);
    printf("RVV Chunked:  %lu (%.2f / nnz)\n", (unsigned long)(s2 - s1), (double)(s2 - s1) / nnz);
    printf("RVV Opt:      %lu (%.2f / nnz)\n", (unsigned long)(s3 - s2), (double)(s3 - s2) / nnz);

    free(y_scalar); free(y_rvv_chunk); free(y_rvv_opt);
    return errors != 0;
}