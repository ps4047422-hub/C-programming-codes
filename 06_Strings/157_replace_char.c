#include <stdio.h>
int main() {
    char s[] = "banana";
    for (int i = 0; s[i] != '\0'; i++) if (s[i] == 'a') s[i] = 'o';
    printf("%s\n", s);
    return 0;
}
