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
    for (int i = 0; i < SIZE; ++i) {
        printf("%d ", m[i]);
        m[i] = i + 1;
    }
    printf("\n");
    for (int i = 0; i < SIZE; ++i)
        printf("%d ", m[i]);
    printf("\n\n");

    // 조오오오오온나 중요. calloc과 malloc의 인자가 살짝 다름
    int *c = (int *)calloc(SIZE, sizeof(int));
    for (int i = 0; i < SIZE; ++i)
        printf("%d ", c[i]);
    printf("\n\n");

    int *p = (int *)realloc(c, SIZE*2*sizeof(int));
    for (int i = 0; i < SIZE*2; ++i)
        printf("%d ", m[i]);
    printf("\n\n");

    free(m);
    free(c);
    free(p);

    return 0;
}
