#include <stdio.h>
#include <string.h>
int main() {
    char s[] = "madam";
    int l = 0, h = strlen(s) - 1, flag = 1;
    while (l < h) {
        if (s[l++] != s[h--]) { flag = 0; break; }
    }
    printf(flag ? "Palindrome\n" : "Not Palindrome\n");
    return 0;
}
