#include <stdio.h>
#include <gem5/m5ops.h>

#include "../../matrices/headers/spmv_s90.h"

void spmv_csr(
    const float *val,
    const int *col_idx,
    const int *row_ptr,
    const float *x,
    float *y
) {
    for (int i = 0; i < N; i++) {

        float sum = 0.0f;

        int start = row_ptr[i];
        int end   = row_ptr[i + 1];

        for (int j = start; j < end; j++) {
            sum += val[j] * x[col_idx[j]];
        }

        y[i] = sum;
    }
}

int main() {

    float y[N] = {0};

    // Start measuring ONLY the SpMV kernel
    m5_reset_stats(0, 0);

    spmv_csr(val, col_idx, row_ptr, x, y);

    // Stop measuring ONLY the SpMV kernel
    m5_dump_stats(0, 0);

    printf("N = %d\n", N);
    printf("NNZ = %d\n", NNZ);
    printf("y[0] = %.2f\n", y[0]);
    printf("y[N-1] = %.2f\n", y[N-1]);

    return 0;
}
