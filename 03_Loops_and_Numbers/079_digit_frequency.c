#include <stdio.h>
int main() {
    long long n;
    int freq[10] = {0};
    printf("Enter a number: ");
    scanf("%lld", &n);
    while (n != 0) {
        freq[n % 10]++;
        n /= 10;
    }
    for (int i = 0; i < 10; i++)
        if (freq[i] > 0) printf("Digit %d: %d times\n", i, freq[i]);
    return 0;
}
