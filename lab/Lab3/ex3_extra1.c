#include <stdio.h>

int main() {
    printf("Enter positive integers (enter 0 to stop): ");

    int n;
    int result = 0;

    do {
        scanf("%d", &n);
        result += n;
    } while (n != 0);

    printf("Sum of entered numbers: %d", result);

    return 0;
}