#include <stdio.h>
#include <math.h>
int main() {
    double x1, y1, x2, y2, dist;
    printf("Enter x1 y1 x2 y2: ");
    scanf("%lf %lf %lf %lf", &x1, &y1, &x2, &y2);
    dist = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    printf("Distance = %.2lf\n", dist);
    return 0;
}
