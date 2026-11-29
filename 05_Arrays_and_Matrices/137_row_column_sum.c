#include <stdio.h>
int main() {
    int a[2][2] = {{1, 2}, {3, 4}};
    for (int i = 0; i < 2; i++) {
        int rsum = 0, csum = 0;
        for (int j = 0; j < 2; j++) { rsum += a[i][j]; csum += a[j][i]; }
        printf("Row %d sum = %d, Col %d sum = %d\n", i, rsum, i, csum);
    }
    return 0;
}
