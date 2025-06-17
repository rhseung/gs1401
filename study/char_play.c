#include <stdio.h>

void function(char** ptr) {
    printf("%c", **(ptr += 6));
}

int main() {
    // char* ptr = "Pointer in c", arr[15];
    // printf("%c1", arr[15]);
    // printf("%c2", *i);
    // printf("%c3", arr[15]);

    // char arr[15] = "pointer array";
    // int* ptr;
    // ptr = arr;
    // printf("%c", ptr[1]);

    // int* iptr;
    // int A[2][2] = {10, 11, 12, 13};
    // iptr = *A;
    // printf("%d", iptr[2]);

    printf("%c %c %c", 101, 65, 97);

    // arr[15] = *ptr;
    // printf("%c", arr[0]);

    // char* arr[] = {"Hello", "World", "This", "is", "a", "test"};
    // function(arr);

    return 0;
}
