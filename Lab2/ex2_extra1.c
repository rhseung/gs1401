#include <stdio.h>

int main() {
    printf("Please enter your identification number: ");

    int a, b, c, d, e;
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    printf("The check digit is %d.\n", (a + b + c + d + e) % 10);

    return 0;
}