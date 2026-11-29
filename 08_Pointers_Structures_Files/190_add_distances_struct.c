#include <stdio.h>
struct Distance { int feet; float inch; };
int main() {
    struct Distance d1 = {5, 8.5}, d2 = {3, 6.0}, res;
    res.feet = d1.feet + d2.feet;
    res.inch = d1.inch + d2.inch;
    if (res.inch >= 12.0) { res.inch -= 12.0; res.feet++; }
    printf("Total: %d feet %.1f inches\n", res.feet, res.inch);
    return 0;
}
