#include <stdio.h>
int main() {
    char s[] = "Remove all spaces", res[50];
    int j = 0;
    for (int i = 0; s[i] != '\0'; i++)
        if (s[i] != ' ') res[j++] = s[i];
    res[j] = '\0';
    printf("%s\n", res);
    return 0;
}
