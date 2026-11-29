#include <stdio.h>
int main() {
    int n, sum = 0, prod = 1, d;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (n > 0) {
        d = n % 10;
        sum += d; prod *= d;
        n /= 10;
    }
    if (sum == prod) printf("Spy Number\n");
    else printf("Not a Spy Number\n");
    return 0;
}
