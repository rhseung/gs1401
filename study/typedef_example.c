#include <stdio.h>
#define intpd int*

// typedef static int sint;

// typedef <original> <new>
typedef int int32 = 3;
typedef double float64;
typedef int* intp;
typedef unsigned int uint;

// 근데 이런 건 좀 애매하네; 이름 대신 쓰는 느낌?
typedef char str20[20];
typedef int (*binary_operator)(int, int);
typedef int (*array_pointer)[5];
typedef int* pointer_array[4];

// ???
long typedef long ll;

int add(int a, int b) {
    return a + b;
}

int main() {
    int32 www;

    // #define으로 int* 선언한 것과 typedef로 int* 선언한 것의 차이점
    // int *a, b -> a는 포인터, b는 int
    // int *c, *d -> c, d 둘 다 포인터
    intpd a, b;
    intp c, d;
    binary_operator op = add;

    int (*p)[5];
    array_pointer p2;

    int x = 1, y = 2, z = 3, w = 4;
    int *p3[4] = { &x, &y, &z, &w };
    pointer_array p4 = { &x, &y, &z, &w };

    ll l;

    return 0;
}
