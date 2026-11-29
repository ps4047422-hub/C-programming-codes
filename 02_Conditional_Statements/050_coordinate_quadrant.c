#include <stdio.h>
int main() {
    int x, y;
    printf("Enter X and Y coordinates: ");
    scanf("%d %d", &x, &y);
    if (x > 0 && y > 0) printf("Quadrant I\n");
    else if (x < 0 && y > 0) printf("Quadrant II\n");
    else if (x < 0 && y < 0) printf("Quadrant III\n");
    else if (x > 0 && y < 0) printf("Quadrant IV\n");
    else printf("On Axis or Origin\n");
    return 0;
}
