#include <stdio.h>
union Data { int i; float f; char str[20]; };
int main() {
    union Data d;
    d.i = 10;
    printf("d.i = %d, Size of union = %zu\n", d.i, sizeof(d));
    return 0;
}
