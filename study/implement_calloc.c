#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

// 이렇게 구현된거 아니네 이게 38.7배 느림 ㅋㅋ
void* my_calloc(size_t count, size_t size) {
    void* m = malloc(count * size);
    if (m != NULL)
        memset(m, 0, count * size);

    return m;
}

int main() {
    const size_t count = 1000000;
    const size_t size = sizeof(int);

    clock_t start, end;
    void* ptr;

    // 표준 calloc
    start = clock();
    ptr = calloc(count, size);
    end = clock();
    printf("calloc time: %lf seconds\n", (double)(end - start) / CLOCKS_PER_SEC);
    free(ptr);

    // 사용자 구현 my_calloc
    start = clock();
    ptr = my_calloc(count, size);
    end = clock();
    printf("my_calloc time: %lf seconds\n", (double)(end - start) / CLOCKS_PER_SEC);
    free(ptr);

    return 0;
}