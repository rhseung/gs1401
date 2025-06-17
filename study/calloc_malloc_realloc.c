#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

int main() {
    /**
     * malloc: 동적 할당
     * calloc: 동적 할당 후 0으로 초기화
     * realloc: 이미 할당된 메모리 크기 바꾸기
     */

    int *m = (int *)malloc(SIZE * sizeof(int));
    printf("m: ");
    for (int i = 0; i < SIZE; ++i) {
        m[i] = i + 1;
        printf("%d ", m[i]);
    }
    printf("\n\n");

    // 조오오오오온나 중요. calloc과 malloc의 인자가 살짝 다름
    int *c = (int *)calloc(SIZE, sizeof(int));
    printf("c: ");
    for (int i = 0; i < SIZE; ++i) {
        printf("%d ", c[i]);
    }
    printf("\n\n");

    // 재할당 시 주소는 달라짐, 그러나 기존의 값은 유지됨 - 빈 공간은 쓰레기 값으로 채워짐
    int *r = (int *)realloc(m, 2 * SIZE * sizeof(int));
    printf("r: ");
    for (int i = 0; i < 2 * SIZE; ++i) {
        printf("%d ", r[i]);
    }
    printf("\n&m: %p, &r: %p", &m[0], &r[0]);

    // 재할당된 m은 자동으로 free되는 듯? 전부 쓰레기 값이 나오네
    printf("\nm: ");
    for (int i = 0; i < SIZE; ++i)
        printf("%d ", m[i]);
    // free(m);     // m은 realloc로 재할당되었으므로 free하지 않음, 할 시 SIGTRAP 신호로 종료됨

    free(c);
    free(r);

    return 0;
}
