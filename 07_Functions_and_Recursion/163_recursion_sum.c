#include <stdio.h>
int sum(int n) { return (n == 0) ? 0 : n + sum(n - 1); }
int main() {
    printf("Sum = %d\n", sum(10));
    return 0;
}
