#include <stdio.h>

int main() {
    char c[] = "Hello";     // array is constant pointer - char c[] <=> char* const c
    c[0] = 'A';
    *c = 'A';
    *(++c) = 'A';           // compile error - can not modify address
    printf("%s\n", c);

    /*
     * string literal "Hello" 는 read-only memory에 저장됨.
     * c2[0] = 'A'로 c2의 내용을 수정하려 하는건 UB.
     * 만약 문자열을 수정하고 싶다면, array를 사용할 것.
     */
    char* c2 = "Hello";
    c2[0] = 'A';        // runtime error - can not modify value
    *c2 = 'A';          // runtime error - can not modify value
    *(++c2) = 'A';      // runtime error - can not modify value
    c2 = c;             // can modify address
    printf("%s\n", c2);

    return 0;
}
