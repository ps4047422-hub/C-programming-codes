#include <stdio.h>
int main() {
    long long bin = 1011;
    int dec = 0, base = 1;
    while (bin > 0) {
        dec += (bin % 10) * base;
        bin /= 10; base *= 2;
    }
    printf("Decimal = %d\n", dec);
    return 0;
}
