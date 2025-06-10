#include <stdio.h>

void print_arr2(int arr[][5], int size) {
    // 2차원 배열은 인자로 전달할 때, 뒤에 사이즈 표기를 명시해야함. 이유를 찾아보자.
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < 3; ++j) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int arr[3][3] = { 0, };
    print_arr2(arr, 3);    // 사이즈 달라도 컴파일 & 런타임 에러는 안 뜨네?

    return 0;
}
