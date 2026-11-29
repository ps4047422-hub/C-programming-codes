#include <stdio.h>
#include <string.h>
int main() {
    char a[20] = "Code", b[20];
    strcpy(b, a);
    printf("Length: %zu, Copy: %s, Compare: %d\n", strlen(a), b, strcmp(a, b));
    return 0;
}
