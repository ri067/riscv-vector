// vtest.c
#include <stdio.h>
#include <riscv_vector.h>

int main() {
    float a[4] = {1, 2, 3, 4};
    float b[4] = {10, 20, 30, 40};
    float c[4];

    size_t vl = __riscv_vsetvl_e32m1(4);
    vfloat32m1_t va = __riscv_vle32_v_f32m1(a, vl);
    vfloat32m1_t vb = __riscv_vle32_v_f32m1(b, vl);
    vfloat32m1_t vc = __riscv_vfadd_vv_f32m1(va, vb, vl);
    __riscv_vse32_v_f32m1(c, vc, vl);

    for (int i = 0; i < 4; i++) printf("%.1f\n", c[i]);
    return 0;
}