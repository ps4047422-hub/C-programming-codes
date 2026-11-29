#include <stdio.h>
int main() {
    int arr[] = {1, 2, 2, 3, 1, 4}, vis[6] = {0};
    for (int i = 0; i < 6; i++) {
        if (vis[i]) continue;
        int count = 1;
        for (int j = i + 1; j < 6; j++)
            if (arr[i] == arr[j]) { vis[j] = 1; count++; }
        printf("%d occurs %d times\n", arr[i], count);
    }
    return 0;
}
