#include <stdio.h>

float inn_prod(float *a, float *b, int len) {
    float r = 0;
    for (int i = 0; i < len; ++i) {
        r += a[i] * b[i];
    }

    return r;
}

int main() {
    float a[5], b[5];

    printf("\nEnter a vector a: ");
    for (int i = 0; i < 5; ++i)
        scanf("%f", &a[i]);

    printf("Enter a vector b: ");
    for (int i = 0; i < 5; ++i)
        scanf("%f", &b[i]);

    printf("\nThe inner product is %.3f\n", inn_prod(a, b, 5));

    return 0;
}