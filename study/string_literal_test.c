#include <stdio.h>

int main() {
    // 배열 선언일 때만 string literal을 수정할 수 있음.
    char c[] = "Hello";     // array is constant pointer - char c[] <=> char* const c 약간 다르긴 해!! c3 보면
    c[0] = 'A';
    *c = 'A';
    *(++c) = 'A';           // compile error - can not modify address
    printf("%s\n", c);

    const char c6[]; // 이러면 runtime error 대신 compile error로 대신 가능

    /*
     * string literal "Hello" 는 read-only memory에 저장됨.
     * c2[0] = 'A'로 c2의 내용을 수정하려 하는건 UB.
     * 만약 문자열을 수정하고 싶다면, array를 사용할 것.
     */
    char* c2 = "Hello";
    c2[0] = 'A';        // runtime error - can not modify value
    *c2 = 'A';          // runtime error - can not modify value
    *(++c2) = 'A';      // runtime error - can not modify value
    c2 = c;
    printf("%s\n", c2);

    // 포인터랑 배열 선언에 대한 string literal의 차이점:
    char* const c3 = "Hello";
    c3[0] = 'A';        // runtime error - can not modify value
    *c3 = 'A';          // runtime error - can not modify value
    *(++c3) = 'A';      // compile error - can not modify address -> runtime error - can not modify value
    printf("%s\n", c3);

    return 0;
}
