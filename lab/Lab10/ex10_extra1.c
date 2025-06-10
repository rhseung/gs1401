#include <math.h>
#include <stdio.h>

typedef struct {
    float x;
    float y;
} Point;

int main() {
    Point p1, p2;

    printf("Enter coordinates of first point (x y): ");
    scanf("%f %f", &p1.x, &p1.y);

    printf("Enter coordinates of second point (x y): ");
    scanf("%f %f", &p2.x, &p2.y);

    float dx = p2.x - p1.x;
    float dy = p2.y - p1.y;
    printf("Distance between the points: %.2f\n", sqrt(dx * dx + dy * dy));

    return 0;
}
