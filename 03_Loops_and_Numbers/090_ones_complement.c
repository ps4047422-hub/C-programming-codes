#include <stdio.h>
int main() {
    char bin[65];
    printf("Enter binary string: ");
    scanf("%s", bin);
    for (int i = 0; bin[i] != '\0'; i++)
        bin[i] = (bin[i] == '0') ? '1' : '0';
    printf("1's Complement: %s\n", bin);
    return 0;
}
