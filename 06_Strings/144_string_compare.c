#include <stdio.h>
int main() {
    char s1[] = "apple", s2[] = "apple";
    int i = 0, diff = 0;
    while (s1[i] != '\0' || s2[i] != '\0') {
        if (s1[i] != s2[i]) { diff = 1; break; }
        i++;
    }
    printf(diff == 0 ? "Strings are equal\n" : "Strings are not equal\n");
    return 0;
}
