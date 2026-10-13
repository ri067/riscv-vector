
#include <stdio.h>
#include <gem5/m5ops.h>

#include "../../matrices/headers/spmv_s50.h"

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

    m5_reset_stats(0, 0);

    spmv_csr(val, col_idx, row_ptr, x, y);

    m5_dump_stats(0, 0);

    printf("N = %d\n", N);
    printf("NNZ = %d\n", NNZ);

    for (int i = 0; i < N; i++) {
        printf("RESULT %d %.8f\n", i, y[i]);
    }

    return 0;
}
