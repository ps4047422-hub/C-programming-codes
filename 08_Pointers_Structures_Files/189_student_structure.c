#include <stdio.h>
struct Student { char name[50]; int roll; float marks; };
int main() {
    struct Student s = {"Aarav", 101, 89.5};
    printf("Name: %s, Roll: %d, Marks: %.2f\n", s.name, s.roll, s.marks);
    return 0;
}
