#include <stdio.h>

int main() {
    // 이렇게 하면 문자열이 스택에 저장됨.
    char c1[] = "Hello";
    char* c2 = c1;

    printf("%s\n", c2);
    c2[0] = 'A';
    printf("%s\n", c2);

    // 이건 ROM (Read-Only Memory)에 저장됨. 상수니까 Text(Code) 영역에 저장될듯.
    char* c3 = "Hello";

    printf("%s\n", c3);
    c3[0] = 'A';    // UB - Runtime Error
    printf("%s\n", c3);

    return 0;
}
