#include <stdio.h>
int main() {
    char s[] = "HELLO WORLD";
    for (int i = 0; s[i] != '\0'; i++)
        if (s[i] >= 'A' && s[i] <= 'Z') s[i] += 32;
    printf("%s\n", s);
    return 0;
}
