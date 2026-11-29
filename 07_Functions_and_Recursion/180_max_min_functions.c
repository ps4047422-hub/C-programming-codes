#include <stdio.h>
int max(int a, int b) { return (a > b) ? a : b; }
int min(int a, int b) { return (a < b) ? a : b; }
int main() {
    printf("Max: %d, Min: %d\n", max(14, 29), min(14, 29));
    return 0;
}
