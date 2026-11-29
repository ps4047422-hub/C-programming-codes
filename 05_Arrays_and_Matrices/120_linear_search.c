#include <stdio.h>
int main() {
    int arr[] = {10, 25, 30, 45, 50}, key = 30, found = -1;
    for (int i = 0; i < 5; i++) {
        if (arr[i] == key) { found = i; break; }
    }
    if (found != -1) printf("Found at index %d\n", found);
    else printf("Not found\n");
    return 0;
}
