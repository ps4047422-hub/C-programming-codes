#include <stdio.h>
int main() {
    int n = 15, oct[32], i = 0;
    while (n > 0) { oct[i++] = n % 8; n /= 8; }
    for (int j = i - 1; j >= 0; j--) printf("%d", oct[j]);
    printf("\n");
    return 0;
}
