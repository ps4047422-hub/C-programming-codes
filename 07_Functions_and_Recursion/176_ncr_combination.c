#include <stdio.h>
long fact(int n) { return (n <= 1) ? 1 : n * fact(n - 1); }
int main() {
    int n = 5, r = 2;
    printf("5C2 = %ld\n", fact(n) / (fact(r) * fact(n - r)));
    return 0;
}
