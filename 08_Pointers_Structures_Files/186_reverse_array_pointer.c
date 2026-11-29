#include <stdio.h>
int main() {
    int arr[] = {1, 2, 3, 4, 5}, *l = arr, *r = arr + 4;
    while (l < r) { int t = *l; *l++ = *r; *r-- = t; }
    for (int i = 0; i < 5; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
