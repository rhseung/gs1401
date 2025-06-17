#include <stdio.h>

struct Outer {
    int a, b;
    struct Inner {
        int c, d;
    };
};

int main() {
    printf("%lu\n", sizeof(struct Outer));

    return 0;
}
