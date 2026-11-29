#include <stdio.h>
int main() {
    int a = 15, b = 25, *p1 = &a, *p2 = &b;
    printf("Sum = %d\n", *p1 + *p2);
    return 0;
}
