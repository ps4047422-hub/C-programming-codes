#include <stdio.h>
int main() {
    int rows = 5, coef = 1;
    for (int i = 0; i < rows; i++) {
        for (int s = 1; s <= rows - i; s++) printf("  ");
        for (int j = 0; j <= i; j++) {
            coef = (j == 0 || i == 0) ? 1 : coef * (i - j + 1) / j;
            printf("%4d", coef);
        }
        printf("\n");
    }
    return 0;
}
