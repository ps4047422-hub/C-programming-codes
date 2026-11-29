#include <stdio.h>
int main() {
    int arr[] = {-1, 4, -5, 8, -2}, count = 0;
    for (int i = 0; i < 5; i++) if (arr[i] < 0) count++;
    printf("Negative elements = %d\n", count);
    return 0;
}
