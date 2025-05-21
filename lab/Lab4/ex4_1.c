#include <stdio.h>

int main() {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);

    printf("The prime factors of %d are ", n);

    int f = 2;
    while (n > 1) {
        while (n % f == 0 && n > 1) {
            printf("%d ", f);
            n /= f;
        }

        f += 1;
    }

    return 0;
}