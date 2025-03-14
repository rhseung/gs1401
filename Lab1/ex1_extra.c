#include <stdio.h>

int main() {
    int a, b, c, d, e;

    printf("Enter 1st integer\n");
    scanf("%d", &a);

    printf("Enter 2nd integer\n");
    scanf("%d", &b);

    printf("Enter 3rd integer\n");
    scanf("%d", &c);

    printf("Enter 4th integer\n");
    scanf("%d", &d);

    printf("Enter 5th integer\n");
    scanf("%d", &e);

    printf("Sum : %d\n", a + b + c + d + e);
    printf("Product : %d\n", a * b * c * d * e);

    return 0;
}