#include <stdio.h>
int gcd(int a, int b) { return (b == 0) ? a : gcd(b, a % b); }
int main() {
    printf("GCD = %d\n", gcd(36, 60));
    return 0;
}
