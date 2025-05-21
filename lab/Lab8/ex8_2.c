#include <stdio.h>
#include <limits.h>
#include <stdlib.h>

int findMax(int* arr, int size) {
    int max = INT_MIN;
    for (int* p = arr; p - arr < size; ++p) {
        if (*p > max)
            max = *p;
    }

    return max;
}

int main() {
    int size;
    printf("Enter number of elements: ");
    scanf("%d", &size);

    int* arr = (int *)malloc(sizeof(int) * size);
    printf("Enter %d numbers: ", size);
    for (int i = 0; i < size; ++i)
        scanf("%d", arr + i);

    printf("Maximum value: %d\n", findMax(arr, size));

    free(arr);

    return 0;
}