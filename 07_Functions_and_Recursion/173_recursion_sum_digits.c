#include <stdio.h>
int sumDigits(int n) { return (n == 0) ? 0 : (n % 10) + sumDigits(n / 10); }
int main() {
    printf("Sum = %d\n", sumDigits(1234));
    return 0;
}
