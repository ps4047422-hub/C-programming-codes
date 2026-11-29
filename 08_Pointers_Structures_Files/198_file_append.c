#include <stdio.h>
int main() {
    FILE *fp = fopen("sample.txt", "a");
    if (fp == NULL) return 1;
    fprintf(fp, "Appended line.\n");
    fclose(fp);
    printf("Appended successfully.\n");
    return 0;
}
