#include <stdio.h>
int arraySum(int a[], int n) {
    int s = 0;
    for (int i = 0; i < n; i++) s += a[i];
    return s;
}
int main() {
    int arr[] = {2, 4, 6, 8};
    printf("Sum = %d\n", arraySum(arr, 4));
    return 0;
}
