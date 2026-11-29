#include <stdio.h>
int main() {
    char s[] = "programming", ch = 'g';
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == ch) { printf("First occurrence at index %d\n", i); return 0; }
    }
    printf("Not found\n");
    return 0;
}
