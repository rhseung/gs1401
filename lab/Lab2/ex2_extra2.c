#include <stdio.h>

int main() {
    printf("Please enter your identification number: ");

    int number;
    scanf("%d", &number);

    int n = number, a, b, c, d, e;
    e = n % 10;
    n /= 10;

    d = n % 10;
    n /= 10;

    c = n % 10;
    n /= 10;

    b = n % 10;
    n /= 10;

    a = n % 10;

    printf("The identification number with digit : %d%d.\n", number, (a + b + c + d + e) % 10);

    return 0;
}