#include <stdio.h>
int main() {
    int arr[] = {12, 45, 7, 89, 23}, n = 5, max = arr[0];
    for (int i = 1; i < n; i++) if (arr[i] > max) max = arr[i];
    printf("Largest element = %d\n", max);
    return 0;
}
