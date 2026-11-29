#include <stdio.h>
int main() {
    int n, sq, flag = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    sq = n * n;
    int temp = n;
    while (temp > 0) {
        if (temp % 10 != sq % 10) { flag = 0; break; }
        temp /= 10; sq /= 10;
    }
    if (flag) printf("%d is Automorphic\n", n);
    else printf("%d is not Automorphic\n", n);
    return 0;
}
