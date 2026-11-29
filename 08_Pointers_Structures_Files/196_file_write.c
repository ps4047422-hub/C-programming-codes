#include <stdio.h>
int main() {
    FILE *fp = fopen("sample.txt", "w");
    if (fp == NULL) return 1;
    fprintf(fp, "Hello File Handling in C!\n");
    fclose(fp);
    printf("Written successfully.\n");
    return 0;
}
