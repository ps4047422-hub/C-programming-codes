#include <stdio.h>
int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7}, even = 0, odd = 0;
    for (int i = 0; i < 7; i++) {
        if (arr[i] % 2 == 0) even++; else odd++;
    }
    printf("Even: %d, Odd: %d\n", even, odd);
    return 0;
}
