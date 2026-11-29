#include <stdio.h>
struct Student { char name[30]; int roll; };
int main() {
    struct Student s[2] = {{"Riya", 1}, {"Kabir", 2}};
    for (int i = 0; i < 2; i++) printf("%d: %s\n", s[i].roll, s[i].name);
    return 0;
}
