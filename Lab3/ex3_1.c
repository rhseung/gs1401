#include <stdio.h>

int main() {
    printf("Enter a number: ");

    int n;
    scanf("%d", &n);

    int result = n == 0 ? 1 : 0;

    while (n != 0) {
        n /= 10;
        result += 1;
    }

    printf("The number has %d digits.", result);

    return 0;
}