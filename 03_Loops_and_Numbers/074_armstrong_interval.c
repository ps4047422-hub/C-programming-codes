#include <stdio.h>
#include <math.h>
int main() {
    int low, high, orig, rem, count;
    double res;
    printf("Enter two intervals: ");
    scanf("%d %d", &low, &high);
    for (int num = low + 1; num < high; ++num) {
        orig = num; count = 0; res = 0.0;
        while (orig != 0) { orig /= 10; ++count; }
        orig = num;
        while (orig != 0) {
            rem = orig % 10;
            res += pow(rem, count);
            orig /= 10;
        }
        if ((int)res == num) printf("%d ", num);
    }
    printf("\n");
    return 0;
}
