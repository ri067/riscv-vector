#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <math.h>
#include <riscv_vector.h>
#include "matrix_data.h" // The baked matrix arrays

static inline uint64_t read_cycles() {
    uint64_t cycles;
    asm volatile ("rdcycle %0" : "=r" (cycles));
    return cycles;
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

// 2. Vectorized RVV CSR SpMV
void spmv_rvv(int n_rows, const int *r_ptr, const int *c_ind, 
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
            
            // NEW: Shift indices left by 2 (multiply by 4) to create byte offsets
            vec_cols = __riscv_vsll_vx_u32m1(vec_cols, 2, vl);
            
            vfloat32m1_t vec_x = __riscv_vluxei32_v_f32m1(in_x, vec_cols, vl);
            vfloat32m1_t vec_mult = __riscv_vfmul_vv_f32m1(vec_vals, vec_x, vl);
            
            vfloat32m1_t vec_sum_acc = __riscv_vfmv_v_f_f32m1(row_sum, vl);
            vfloat32m1_t vec_red = __riscv_vfredusum_vs_f32m1_f32m1(vec_mult, vec_sum_acc, vl);
            row_sum = __riscv_vfmv_f_s_f32m1_f32(vec_red);
            
            val_ptr += vl;
            col_ptr += vl;
            nnz_in_row -= vl;
        }
        
        out_y[i] = row_sum;
    }
}

int main() {
    // Allocate space just for our output
    float *y_test = (float *)malloc(num_rows * sizeof(float));

    printf("Running Scalar SpMV...\n");
    uint64_t start_scalar = read_cycles();
    spmv_scalar(num_rows, row_ptr, col_ind, values, x_vec, y_test);
    uint64_t end_scalar = read_cycles();
    
    printf("Running Vector RVV SpMV...\n");
    uint64_t start_rvv = read_cycles();
    spmv_rvv(num_rows, row_ptr, col_ind, values, x_vec, y_test);
    uint64_t end_rvv = read_cycles();

    int errors = 0;
    for (int i = 0; i < num_rows; i++) {
        if (fabs(y_test[i] - y_truth[i]) > 1e-4) {
            errors++;
            if (errors < 5) printf("Mismatch at row %d: got %f, expected %f\n", i, y_test[i], y_truth[i]);
        }
    }

    if (errors == 0) {
        printf("\nSUCCESS: RVV output matches Python ground truth.\n");
        printf("Scalar cycles: %lu\n", end_scalar - start_scalar);
        printf("RVV cycles:    %lu\n", end_rvv - start_rvv);
    } else {
        printf("\nFAILED with %d mismatches.\n", errors);
    }

    free(y_test);
    return 0;
}