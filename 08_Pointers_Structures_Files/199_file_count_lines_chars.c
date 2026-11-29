#include <stdio.h>
int main() {
    FILE *fp = fopen("sample.txt", "r");
    int chars = 0, lines = 0;
    char ch;
    if (!fp) return 1;
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') lines++;
    }
    fclose(fp);
    printf("Characters: %d, Lines: %d\n", chars, lines);
    return 0;
}
