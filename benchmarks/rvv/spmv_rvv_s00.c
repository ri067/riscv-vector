
#include <stdio.h>
#include <gem5/m5ops.h>

#include "../../matrices/headers/spmv_s00.h"

void spmv_rvv(
    const float *val,
    const int *col_idx,
    const int *row_ptr,
    const float *x,
    float *y
) {
    for (int i = 0; i < N; i++) {

        int start = row_ptr[i];
        int end   = row_ptr[i + 1];
        float sum = 0.0f;

        while (start < end) {

            int remaining = end - start;
            int vl;
            float partial[8] = {0.0f};

            asm volatile(
                "vsetvli %0, %1, e32, m1, ta, ma\n"
                "vle32.v v0, (%2)\n"
                "vle32.v v1, (%3)\n"
                "vsll.vi v1, v1, 2\n"
                "vluxei32.v v2, (%4), v1\n"
                "vfmul.vv v3, v0, v2\n"
                "fmv.w.x ft0, zero\n"
                "vfmv.s.f v4, ft0\n"
                "vfredusum.vs v4, v3, v4\n"
                "vse32.v v4, (%5)\n"
                : "=&r"(vl)
                : "r"(remaining),
                  "r"(&val[start]),
                  "r"(&col_idx[start]),
                  "r"(x),
                  "r"(partial)
                : "ft0", "memory"
            );

            sum += partial[0];
            start += vl;
        }

        y[i] = sum;
    }
}

int main() {

    float y[N] = {0};

    m5_reset_stats(0, 0);

    spmv_rvv(val, col_idx, row_ptr, x, y);

    m5_dump_stats(0, 0);

    printf("N = %d\n", N);
    printf("NNZ = %d\n", NNZ);

    for (int i = 0; i < N; i++) {
        printf("RESULT %d %.8f\n", i, y[i]);
    }

    return 0;
}
