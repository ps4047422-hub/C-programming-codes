#include <stdio.h>
int main() {
    int a[] = {10, 20, 30, 40}, b[4];
    for (int i = 0; i < 4; i++) b[i] = a[i];
    for (int i = 0; i < 4; i++) printf("%d ", b[i]);
    printf("\n");
    return 0;
}
