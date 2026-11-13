#include <stdio.h>
#include <stdint.h>

#ifdef USE_GEM5
static inline void m5_reset_stats(uint64_t delay, uint64_t period) {
    register uint64_t a0 asm("a0") = delay;
    register uint64_t a1 asm("a1") = period;
    asm volatile(".long 0x8000007b" : : "r"(a0), "r"(a1) : "memory");
}
static inline void m5_dump_stats(uint64_t delay, uint64_t period) {
    register uint64_t a0 asm("a0") = delay;
    register uint64_t a1 asm("a1") = period;
    asm volatile(".long 0x8200007b" : : "r"(a0), "r"(a1) : "memory");
}
#endif

#include "../../matrices/goodwin_headers/goodwin_csr.h"
static inline uint64_t read_instret(void) { uint64_t v; asm volatile("rdinstret %0" : "=r"(v) :: "memory"); return v; }
__attribute__((noinline))
void spmv_kernel(const float *val, const int *col_idx, const int *row_ptr, const float *x, float *y) {
    for (int i = 0; i < N; i++) {
        int start = row_ptr[i], end = row_ptr[i + 1];
        float sum = 0.0f;
        while (start < end) {
            int remaining = end - start, vl;
            float partial[16] = {0.0f};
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
                : "=&r"(vl) : "r"(remaining), "r"(&val[start]), "r"(&col_idx[start]), "r"(x), "r"(partial) : "ft0", "memory"
            );
            sum += partial[0];
            start += vl;
        }
        y[i] = sum;
    }
}
int main() {
    static float y[N];
    spmv_kernel(val, col_idx, row_ptr, x, y);
    #ifdef USE_GEM5
    m5_reset_stats(0, 0);
    spmv_kernel(val, col_idx, row_ptr, x, y);
    m5_dump_stats(0, 0);
    uint64_t s = 0, e = 0;
#else
    uint64_t s = read_instret();
    spmv_kernel(val, col_idx, row_ptr, x, y);
    uint64_t e = read_instret();
#endif
    printf("KERNEL_INSTRET = %lu\n", (unsigned long)(e - s));
    for (int i = 0; i < N; i += 64) printf("RESULT %d %.8e\n", i, y[i]);
    return 0;
}
