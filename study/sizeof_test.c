#include <stdio.h>

int sizeOf(int p[]) {
    return sizeof(p);
}

int main() {
    // int* null = NULL;
    // printf("%p %d\n", null, *null);

    int* x = (int *) 0x123456;
    printf("%p %d\n", x, *x);

    int a[5] = {1, 2, 3, 4, 5};
    int* p = a;
    int (*pp)[5] = a;
    printf("%lu %lu %lu %d %lu\n", sizeof(a), sizeof(p), sizeof(pp), sizeOf(a), sizeof(sizeOf));    // 20 8 8 8

    return 0;
}
