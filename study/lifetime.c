#include <stdio.h>
#include <stdlib.h>

int* return_auto() {
    int a = 3;
    return &a;  // 안되는 이유: automatic storage는 scope가 블록이라 나가면 자동 해제되기 때문
}

int* return_allocated() {
    int* a = malloc(sizeof(int));
    return a;   // 사용자가 free()로 해제하기 전까지 상관 없음
}

int main() {
    int* auto_ = return_auto();
    int* alloca_ = return_allocated();

    printf("%p %p\n", auto_, alloca_);

    free(alloca_);
    return 0;
}
