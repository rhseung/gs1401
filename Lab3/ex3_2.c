#include <stdio.h>

int main() {
    printf("Enter a number: ");

    int n;
    scanf("%d", &n);

    int result = 0;

    while (n != 0) {
        result = result * 10 + n % 10;
        n /= 10;
    }

    printf("Reversed number: %d", result);

    return 0;
}