#include <stdio.h>
int main() {
    float m1, m2, m3, m4, m5, total;
    printf("Enter marks of 5 subjects: ");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);
    total = m1 + m2 + m3 + m4 + m5;
    printf("Total = %.2f, Average = %.2f, Percentage = %.2f%%\n", total, total / 5.0, (total / 500.0) * 100.0);
    return 0;
}
