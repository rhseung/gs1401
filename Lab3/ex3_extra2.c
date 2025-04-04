#include <stdio.h>

int main() {
    printf("Enter a number: ");

    int n;
    scanf("%d", &n);

    if (n < 0) {
        printf("Factorial is not defined for negative numbers.");
        return 1;
    }

    int number = n;
    int result = 1;

    while (n > 0) {
        result *= n--;
    }

    printf("%d! = %d", number, result);

    return 0;
}