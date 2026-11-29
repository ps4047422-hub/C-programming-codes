#include <stdio.h>
#include <math.h>
int main() {
    int num, orig, rem, n = 0;
    float res = 0.0;
    printf("Enter an integer: ");
    scanf("%d", &num);
    for (orig = num; orig != 0; ++n) orig /= 10;
    for (orig = num; orig != 0; orig /= 10) {
        rem = orig % 10;
        res += pow(rem, n);
    }
    if ((int)res == num) printf("%d is an Armstrong number.\n", num);
    else printf("%d is not an Armstrong number.\n", num);
    return 0;
}
