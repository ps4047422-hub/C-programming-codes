#include <stdio.h>
struct Time { int hrs, min, sec; };
int main() {
    struct Time t1 = {10, 30, 45}, t2 = {8, 15, 20};
    printf("Diff: %02d:%02d:%02d\n", t1.hrs - t2.hrs, t1.min - t2.min, t1.sec - t2.sec);
    return 0;
}
