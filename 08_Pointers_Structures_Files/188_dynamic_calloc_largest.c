#include <stdio.h>
#include <stdlib.h>
int main() {
    int n = 4, *p = (int*)calloc(n, sizeof(int));
    if (!p) return 1;
    p[0] = 14; p[1] = 88; p[2] = 32; p[3] = 51;
    int max = p[0];
    for (int i = 1; i < n; i++) if (p[i] > max) max = p[i];
    printf("Largest = %d\n", max);
    free(p);
    return 0;
}
