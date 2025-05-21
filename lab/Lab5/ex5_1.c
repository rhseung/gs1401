#include <stdio.h>

int main() {
    printf("Enter two integers: ");

    int n, m;
    scanf("%d %d", &n, &m);

    int r;
    while (n > 0) {
        r = m % n;
        m = n;
        n = r;
    }

    printf("Greatest common divisor: %d", m);

    return 0;
}