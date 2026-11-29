#include <stdio.h>
int main() {
    int a[3][3] = {{1,0,0},{0,1,0},{0,0,1}}, isId = 1;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if ((i == j && a[i][j] != 1) || (i != j && a[i][j] != 0)) isId = 0;
    printf(isId ? "Identity Matrix\n" : "Not Identity Matrix\n");
    return 0;
}
