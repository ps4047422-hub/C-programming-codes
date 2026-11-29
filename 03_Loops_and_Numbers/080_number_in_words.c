#include <stdio.h>
int main() {
    int n, rev = 0;
    char *words[] = {"Zero","One","Two","Three","Four","Five","Six","Seven","Eight","Nine"};
    printf("Enter a positive number: ");
    scanf("%d", &n);
    while (n > 0) { rev = rev * 10 + (n % 10); n /= 10; }
    while (rev > 0) { printf("%s ", words[rev % 10]); rev /= 10; }
    printf("\n");
    return 0;
}
