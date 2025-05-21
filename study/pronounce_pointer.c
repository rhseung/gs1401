int main() {
    // 기본적으로 pointer는 포인터 변수 이름을 기준으로 spiral한 순서대로 읽음 (오른쪽에서 반시계로 출발)

    char const* const c;
    // c is constant pointer to constant character.

    char* const ptr;
    // ptr is constant pointer to character.

    const char *p;
    // <=> char const *p;
    // p is pointer to constant character.

    char *str[10];
    // str is an array 10 of pointer to character.

    char *(*fp)(int, float*);
    // fp is a pointer to a function passing an int and pointer to float returning a pointer to a char.

    return 0;
}