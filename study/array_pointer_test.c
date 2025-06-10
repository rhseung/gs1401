#include <stdio.h>

int main() {
    int a[10];
    int *p = a;
    int (*ap)[10] = &a;

    printf("p = %p, ap = %p\n", (void *) p, (void *) ap);
    p++;
    ap++;
    printf("p = %p, ap = %p\n", (void *) p, (void *) ap);

    return 0;
}
