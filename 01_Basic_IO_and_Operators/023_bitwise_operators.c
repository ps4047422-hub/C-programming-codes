#include <stdio.h>
int main() {
    int a = 12, b = 25;
    printf("AND: %d, OR: %d, XOR: %d\n", a & b, a | b, a ^ b);
    printf("Left shift: %d, Right shift: %d\n", a << 1, a >> 1);
    return 0;
}
