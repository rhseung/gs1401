#include <stdio.h>

void print_arr2(int arr[][5], int size) {
    // 2차원 배열은 인자로 전달할 때, 뒤에 사이즈 표기를 명시해야함(compile error, 앞에 넣어도 의미 없음). 포인터에게 당연
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < 3; ++j) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int arr[3][3] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    print_arr2(arr, 3);    // int arr[][5]로 하니까 1 2 3 6 7 8 (garbage) 뜸.

    return 0;
}
