// Host-side (x86) sanity check of a generated matrix_data.h: runs plain scalar CSR SpMV
// and compares with y_truth using the same scaled tolerance as spmv.c.
// Build: gcc -O2 -I<dir with matrix_data.h> native_check.c -o native_check -lm
#include <stdio.h>
#include <math.h>
#include "matrix_data.h"

int main(void) {
    int errors = 0, empty = 0;
    for (int i = 0; i < num_rows; i++) {
        float s = 0.0f;
        for (int j = row_ptr[i]; j < row_ptr[i + 1]; j++) s += values[j] * x_vec[col_ind[j]];
        if (row_ptr[i] == row_ptr[i + 1]) empty++;
        if (!(fabsf(s - y_truth[i]) <= 1e-5f * y_abs[i] + 1e-6f)) errors++;
    }
    printf("native scalar check: %dx%d nnz=%d empty=%d -> %s (%d mismatches)\n",
           num_rows, num_cols, nnz, empty, errors ? "FAIL" : "PASS", errors);
    return errors != 0;
}