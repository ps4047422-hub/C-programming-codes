#include <stdio.h>
int main() {
    int dividend, divisor;
    printf("Enter dividend and divisor: ");
    scanf("%d %d", &dividend, &divisor);
    printf("Quotient = %d, Remainder = %d\n", dividend / divisor, dividend % divisor);
    return 0;
}
