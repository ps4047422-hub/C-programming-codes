#include <stdio.h>
int main() {
    char s[] = "p2r'o@g1r#a$m", res[50];
    int j = 0;
    for (int i = 0; s[i] != '\0'; i++)
        if ((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z')) res[j++] = s[i];
    res[j] = '\0';
    printf("%s\n", res);
    return 0;
}
