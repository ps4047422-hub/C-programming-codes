#include <stdio.h>
int main() {
    int n;
    long sum = 0, term = 1;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        sum += term;
        term = term * 10 + 1;
    }
    printf("Sum = %ld\n", sum);
    return 0;
}
