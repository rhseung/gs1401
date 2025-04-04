#include <stdio.h>
#define max(x, y) ((x) > (y) ? x : y)

int main() {
    printf("Enter three integers A, B, and C: ");

    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int h = max(a, max(b, c));

    if ((a + b + c - h) <= h) {
        printf("This is not a valid triangle.");
    }
    else if (a == b && b == c) {
        printf("Equilateral Triangle");
    }
    else if (a == b || b == c || c == a) {
        printf("Isosceles Triangle");
    }
    else if (h*h == (a*a + b*b + c*c - h*h)) {
        printf("Right Triangle");
    }
    else {
        printf("General triangle");
    }

    return 0;
}