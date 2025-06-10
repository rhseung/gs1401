#include <stdio.h>

int add(int x, int y) {
    return x + y;
}

int main() {
    int (*f)(int, int);

    f = add;
    printf("%d\n", f(1, 3));
    printf("%d\n", (*f)(1, 3));
    printf("%d\n", (**f)(1, 3));
    printf("%d\n", (***f)(1, 3));
    printf("%d\n", (***********f)(1, 3));

    f = &add;
    printf("%d\n", f(1, 3));

    return 0;
}
