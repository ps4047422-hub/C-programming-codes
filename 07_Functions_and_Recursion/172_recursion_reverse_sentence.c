#include <stdio.h>
void rev(char *s) {
    if (*s) { rev(s + 1); printf("%c", *s); }
}
int main() {
    rev("Recursion");
    printf("\n");
    return 0;
}
