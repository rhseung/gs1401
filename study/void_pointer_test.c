#include <stdio.h>

int main() {
    // int i = 5;
    // void* vptr;
    // vptr = &i;
    // printf("%d", *vptr);

    int i = 5, *ptr; // char*
    ptr = &i; // ptr -> i
    void* vptr;
    vptr = &ptr;    // vptr -> ptr -> i = 5
    printf("%d\n", **(int**)vptr);
    printf("%d\n", **(int***)vptr);
    printf("%d\n", **(int****)vptr);

    return 0;
}
