#include <stdio.h>
int main() {
    int a[3][3] = {{0,0,3},{0,0,0},{5,0,0}}, zeros = 0;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) if (a[i][j] == 0) zeros++;
    printf(zeros > 9 / 2 ? "Sparse Matrix\n" : "Not Sparse Matrix\n");
    return 0;
}
