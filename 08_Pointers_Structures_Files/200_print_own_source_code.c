#include <stdio.h>
int main() {
    FILE *fp = fopen(__FILE__, "r");
    int c;
    while ((c = getc(fp)) != EOF) putchar(c);
    fclose(fp);
    return 0;
}
