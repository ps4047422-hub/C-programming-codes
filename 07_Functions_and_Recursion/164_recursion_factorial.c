#include <stdio.h>
long fact(int n) { return (n <= 1) ? 1 : n * fact(n - 1); }
int main() {
    printf("Factorial = %ld\n", fact(5));
    return 0;
}
