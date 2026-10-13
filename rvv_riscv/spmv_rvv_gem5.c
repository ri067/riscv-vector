#include <gem5/m5ops.h>
#include <stdio.h>

int main() {
    // Same CSR data used in Python reference and scalar version
    float val[] = {5, 1, 8, 3, 6, 7};
    int col_idx[] = {0, 3, 1, 2, 1, 3};
    int row_ptr[] = {0, 2, 3, 4, 6};

    float x[] = {1, 2, 3, 4};
    float y[4] = {0, 0, 0, 0};
    m5_reset_stats(0, 0);

    // Process each row
    for (int i = 0; i < 4; i++) {

        int start = row_ptr[i];
        int end   = row_ptr[i + 1];
        int vl    = end - start;

        if (vl == 0)
            continue;

        asm volatile(
            // Set vector length
            // SEW = 32 bits, LMUL = 1
            "vsetvli t0, %0, e32, m1, ta, ma\n"

            // Load non-zero values
            // v0 = val[start ... end-1]
            "vle32.v v0, (%1)\n"

            // Load column indices
            // v1 = col_idx[start ... end-1]
            "vle32.v v1, (%2)\n"

            // Convert column indices to BYTE offsets
            // col_idx = [0,3] -> [0,12]
            "vsll.vi v1, v1, 2\n"

            // Gather x[col_idx]
            // v2 = x[col_idx]
            "vluxei32.v v2, (%3), v1\n"

            // Multiply:
            // v3 = val * x[col_idx]
            "vfmul.vv v3, v0, v2\n"

            // Put floating-point zero in ft0
            "fmv.w.x ft0, zero\n"

            // Put zero into element 0 of v4
            "vfmv.s.f v4, ft0\n"

            // Reduce all elements of v3 into v4[0]
            "vfredusum.vs v4, v3, v4\n"

            // Store the scalar result
            "vse32.v v4, (%4)\n"

            :
            : "r"(vl),
              "r"(&val[start]),
              "r"(&col_idx[start]),
              "r"(x),
              "r"(&y[i])
            : "t0", "ft0", "memory"
        );
    }
    m5_dump_stats(0, 0);

    printf("y = [");
    for (int i = 0; i < 4; i++) {
        printf("%.1f", y[i]);

        if (i < 3)
            printf(", ");
    }
    printf("]\n");

    return 0;
}
