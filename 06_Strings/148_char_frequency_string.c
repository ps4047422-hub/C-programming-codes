#include <stdio.h>
int main() {
    char s[] = "banana", ch = 'a';
    int count = 0;
    for (int i = 0; s[i] != '\0'; ++i) if (s[i] == ch) ++count;
    printf("Frequency of %c = %d\n", ch, count);
    return 0;
}
