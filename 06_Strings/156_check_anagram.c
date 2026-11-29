#include <stdio.h>
#include <string.h>
int main() {
    char s1[] = "listen", s2[] = "silent";
    int count[256] = {0};
    if (strlen(s1) != strlen(s2)) { printf("Not Anagram\n"); return 0; }
    for (int i = 0; s1[i]; i++) { count[(int)s1[i]]++; count[(int)s2[i]]--; }
    for (int i = 0; i < 256; i++) if (count[i] != 0) { printf("Not Anagram\n"); return 0; }
    printf("Anagram\n");
    return 0;
}
