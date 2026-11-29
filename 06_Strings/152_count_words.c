#include <stdio.h>
int main() {
    char s[] = "C is a powerful language";
    int words = 1;
    for (int i = 0; s[i] != '\0'; i++)
        if (s[i] == ' ' && s[i + 1] != ' ' && s[i + 1] != '\0') words++;
    printf("Total words = %d\n", words);
    return 0;
}
