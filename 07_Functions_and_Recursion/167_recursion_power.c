#include <stdio.h>
int power(int base, int exp) { return (exp == 0) ? 1 : base * power(base, exp - 1); }
int main() {
    printf("2^5 = %d\n", power(2, 5));
    return 0;
}
