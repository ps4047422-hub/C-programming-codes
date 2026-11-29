#include <stdio.h>
enum Level { LOW = 1, MEDIUM, HIGH };
int main() {
    enum Level status = MEDIUM;
    printf("Status level = %d\n", status);
    return 0;
}
