#include <stdio.h>
int main() {
    int arr[] = {29, 10, 14, 37, 13}, n = 5;
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++)
            if (arr[j] < arr[min_idx]) min_idx = j;
        int t = arr[min_idx]; arr[min_idx] = arr[i]; arr[i] = t;
    }
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
