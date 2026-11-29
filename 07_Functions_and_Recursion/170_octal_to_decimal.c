#include <stdio.h>
int main() {
    int oct = 17, dec = 0, base = 1;
    while (oct > 0) {
        dec += (oct % 10) * base;
        oct /= 10; base *= 8;
    }
    printf("Decimal = %d\n", dec);
    return 0;
}
