#include <stdio.h>
#include <string.h>
int main() {
    char s[] = "Computer";
    int len = strlen(s);
    for (int i = 0; i < len / 2; i++) {
        char t = s[i]; s[i] = s[len - 1 - i]; s[len - 1 - i] = t;
    }
    printf("Reversed: %s\n", s);
    return 0;
}
