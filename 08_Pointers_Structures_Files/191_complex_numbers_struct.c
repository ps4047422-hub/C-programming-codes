#include <stdio.h>
struct Complex { float real, imag; };
int main() {
    struct Complex a = {2.5, 3.0}, b = {1.5, 4.5};
    printf("Sum = %.1f + %.1fi\n", a.real + b.real, a.imag + b.imag);
    return 0;
}
