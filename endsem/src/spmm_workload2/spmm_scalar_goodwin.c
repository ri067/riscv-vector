#include <stdio.h>
#include <stdint.h>
static inline void m5_reset_stats(uint64_t d, uint64_t p) { register uint64_t a0 asm("a0")=d, a1 asm("a1")=p; asm volatile(".long 0x8000007b"::"r"(a0),"r"(a1):"memory"); }
static inline void m5_dump_stats(uint64_t d, uint64_t p)  { register uint64_t a0 asm("a0")=d, a1 asm("a1")=p; asm volatile(".long 0x8200007b"::"r"(a0),"r"(a1):"memory"); }
static inline uint64_t read_instret(void) { uint64_t v; asm volatile("rdinstret %0":"=r"(v)::"memory"); return v; }
#include "../../matrices/goodwin_headers/goodwin_csr.h"

static float B_mat[4][N];
static float Y_mat[4][N];

__attribute__((noinline))
void spmm_scalar_kernel(const float *val, const int *col_idx, const int *row_ptr) {
    for (int i = 0; i < N; i++) {
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        for (int j = row_ptr[i]; j < row_ptr[i + 1]; j++) {
            float v = val[j];
            int c = col_idx[j];
            s0 += v * B_mat[0][c];
            s1 += v * B_mat[1][c];
            s2 += v * B_mat[2][c];
            s3 += v * B_mat[3][c];
        }
        Y_mat[0][i] = s0; Y_mat[1][i] = s1; Y_mat[2][i] = s2; Y_mat[3][i] = s3;
    }
}

int main() {
    for (int k = 0; k < 4; k++)
        for (int i = 0; i < N; i++) B_mat[k][i] = x[i] * (0.5f * (k + 1));
#ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmm_scalar_kernel(val, col_idx, row_ptr);
    m5_dump_stats(0, 0);
#else
    spmm_scalar_kernel(val, col_idx, row_ptr);
    uint64_t s = read_instret();
    spmm_scalar_kernel(val, col_idx, row_ptr);
    uint64_t e = read_instret();
    printf("KERNEL_INSTRET = %lu\n", (unsigned long)(e - s));
#endif
    printf("DONE %.4f\n", Y_mat[0][0] + Y_mat[3][N-1]);
    return 0;
}
