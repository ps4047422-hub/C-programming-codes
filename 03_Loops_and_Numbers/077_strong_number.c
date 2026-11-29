#include <stdio.h>
int main() {
    int n, orig, rem, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    orig = n;
    while (n > 0) {
        rem = n % 10;
        int fact = 1;
        for (int i = 1; i <= rem; i++) fact *= i;
        sum += fact;
        n /= 10;
    }
    if (sum == orig) printf("%d is a Strong Number\n", orig);
    else printf("%d is not a Strong Number\n", orig);
    return 0;
}
