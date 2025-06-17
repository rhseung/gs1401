#include <stdio.h>
#include <stdlib.h>

int main() {
    int r = 4, c = 2;

    // 평범한 2차원 malloc
    int** A = malloc(sizeof(int*) * r);
    for (int i = 0; i < r; ++i)
        A[i] = malloc(sizeof(int) * c);

    // 연속적인 2차원 malloc
    int* L = malloc(sizeof(int) * r * c);
    int** B = malloc(sizeof(int*) * r);
    for (int i = 0; i < r; ++i)
        B[i] = &L[c * i];

    for (int i = 0; i < r; ++i) {
        for (int j = 0; j < c; ++j) {
            printf("A[%d][%d]=%u\n", i, j, (int) &A[i][j] % 100);
        }
    }

    printf("\n");

    for (int i = 0; i < r; ++i) {
        for (int j = 0; j < c; ++j) {
            printf("B[%d][%d]=%u\n", i, j, (int) &B[i][j] % 100);
        }
    }

    free(A);
    free(L);
    free(B);

    return 0;
}
