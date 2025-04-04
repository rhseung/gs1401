#include <stdio.h>

int main() {
    printf("Enter a number: ");

    int n;
    scanf("%d", &n);

    int i = 2;
    int found = 0;
    while (i < n) {
        if (n % i == 0) {
            printf("%d is not a prime number.", n);
            found = 1;
            break;
        }

        i++;
    }

    if (!found)
        printf("%d is a prime number.\n", n);

    return 0;
}