#include <stdio.h>
int main() {
    char s[] = "Programming";
    int i = 0;
    while (s[i] != '\0') i++;
    printf("Length = %d\n", i);
    return 0;
}
