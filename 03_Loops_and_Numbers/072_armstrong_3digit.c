#include <stdio.h>
int main() {
    int num, orig, rem, res = 0;
    printf("Enter a three-digit integer: ");
    scanf("%d", &num);
    orig = num;
    while (orig != 0) {
        rem = orig % 10;
        res += rem * rem * rem;
        orig /= 10;
    }
    if (res == num) printf("%d is an Armstrong number.\n", num);
    else printf("%d is not an Armstrong number.\n", num);
    return 0;
}
