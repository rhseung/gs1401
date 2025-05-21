#include <stdio.h>

int main() {
    double sum = 0;

    for (int i = 0; i < 10; i++) {
        printf("Enter n%d: ", i + 1);

        double n;
        scanf("%lf", &n);

        if (n < 0)
            break;

        sum += n;
    }

    printf("Sum = %.2lf", sum);

    return 0;
}