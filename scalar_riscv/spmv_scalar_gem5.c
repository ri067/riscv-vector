#include <gem5/m5ops.h>
#include <stdio.h>
#include <stdlib.h>

#define N 4
#define NNZ 6

__attribute__((noinline))
void spmv_csr(
    const float *val,
    const int *col_idx,
    const int *row_ptr,
    const float *x,
    float *y)
{
    for (int i = 0; i < N; i++) {

        float sum = 0.0f;

        for (int j = row_ptr[i];
             j < row_ptr[i + 1];
             j++) {

            sum += val[j] * x[col_idx[j]];
        }

        y[i] = sum;
    }
}

int main(int argc, char *argv[])
{
    int seed = 1;

    if (argc > 1)
        seed = atoi(argv[1]);

    float val[NNZ] = {
        5.0f, 1.0f, 8.0f,
        3.0f, 6.0f, 7.0f
    };

    int col_idx[NNZ] = {
        0, 3, 1, 2, 1, 3
    };

    int row_ptr[N + 1] = {
        0, 2, 3, 4, 6
    };

    float x[N] = {
        1.0f, 2.0f, 3.0f, 4.0f
    };

    /* Make input runtime-dependent */
    x[0] += (float)(seed - 1);

    float y[N] = {0, 0, 0, 0};
    m5_reset_stats(0, 0);

    spmv_csr(val, col_idx, row_ptr, x, y);
    m5_dump_stats(0, 0);
    printf("y = [");

    for (int i = 0; i < N; i++) {
        printf("%.1f", y[i]);

        if (i < N - 1)
            printf(", ");
    }

    printf("]\n");

    return 0;
}
