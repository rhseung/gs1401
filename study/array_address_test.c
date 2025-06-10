#include <stdio.h>

void test(int arr[]) {
    // 그냥 포인터임 배열 포인터 아님
    printf("in test: %lu %lu\n", &arr, &arr + 1);
}

int main() {
    int arr[3] = { 1, 2, 3 };

    // arr과 &arr[0]은 같은데 &arr은 다르긴 하네
    printf("%lu %lu %lu\n", arr, arr + 1, arr + 3);
    printf("%lu %lu\n", &arr, &arr + 1);
    test(arr);
    printf("%lu %lu %lu\n", &arr[0], &arr[0] + 1, &arr[0] + 3);

    // 이렇게 하면 다시 arr과 같아지는게 형변환 당한거고
    int* p = &arr;
    printf("%lu %lu\n", p, p + 1);

    // 이렇게 하니까 원래대로 되는 걸 보아 &arr은 배열 포인터임
    int (*q)[3] = &arr;
    printf("%lu %lu\n", q, q + 1);
    test(q);

    // sizeof는 또 예외란 것임
    printf("%lu %lu %lu %lu\n", sizeof(arr), sizeof(&arr[0]), sizeof(&arr), sizeof(q));

    return 0;
}
