#include <stdio.h>
#define PI 3.14159
int main() {
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);
    printf("Area = %.2f, Circumference = %.2f\n", PI * r * r, 2 * PI * r);
    return 0;
}
