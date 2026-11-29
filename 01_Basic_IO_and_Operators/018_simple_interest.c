#include <stdio.h>
int main() {
    float p, r, t;
    printf("Enter principal, rate, and time: ");
    scanf("%f %f %f", &p, &r, &t);
    printf("Simple Interest = %.2f\n", (p * r * t) / 100.0);
    return 0;
}
