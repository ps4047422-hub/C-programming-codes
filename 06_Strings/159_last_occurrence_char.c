#include <stdio.h>
int main() {
    char s[] = "programming", ch = 'g';
    int idx = -1;
    for (int i = 0; s[i] != '\0'; i++) if (s[i] == ch) idx = i;
    printf("Last occurrence at index %d\n", idx);
    return 0;
}
