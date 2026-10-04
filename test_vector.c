#include <stdio.h>
#include <riscv_vector.h>

int main() {
    size_t vl = __riscv_vsetvl_e32m1(4);
    printf("Vector extension enabled! Vector length set to: %zu\n", vl);
    return 0;
}