#include <stdio.h>
#include <stdint.h>
#include "../../matrices/goodwin_headers/goodwin_csr.h"
static inline uint64_t read_instret(void) { uint64_t v; asm volatile("rdinstret %0" : "=r"(v) :: "memory"); return v; }
__attribute__((noinline))
void spmv_kernel(const float *val, const int *col_idx, const int *row_ptr, const float *x, float *y) {
    for (int i = 0; i < N; i++) {
        float sum = 0.0f;
        for (int j = row_ptr[i]; j < row_ptr[i + 1]; j++) sum += val[j] * x[col_idx[j]];
        y[i] = sum;
    }
}
int main() {
    static float y[N];
    spmv_kernel(val, col_idx, row_ptr, x, y);
    uint64_t s = read_instret();
    spmv_kernel(val, col_idx, row_ptr, x, y);
    uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\n", (unsigned long)(e - s));
    for (int i = 0; i < N; i += 64) printf("RESULT %d %.8e\n", i, y[i]);
    return 0;
}
