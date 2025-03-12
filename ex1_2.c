#include <stdio.h>

int main() {
    int n;
    printf("Enter a three-digit number: ");
    scanf("%d", &n);

    int c = n % 10;

    n /= 10;
    int b = n % 10;

    n /= 10;
    int a = n;

    printf("Sum of digits: %d\n", a + b + c);
    printf("Product of digits: %d", a * b * c);

    return 0;
}