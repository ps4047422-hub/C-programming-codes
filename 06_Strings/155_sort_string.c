#include <stdio.h>
#include <string.h>
int main() {
    char s[] = "dcba";
    int n = strlen(s);
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (s[i] > s[j]) { char t = s[i]; s[i] = s[j]; s[j] = t; }
    printf("%s\n", s);
    return 0;
}
