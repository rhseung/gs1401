#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, sum = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int* arr = malloc(sizeof(int) * n);
    if (arr == NULL)
        return 1;

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; ++i)
        scanf("%d", arr + i);

    for (int i = 0; i < n; ++i)
        sum += arr[i];
    printf("Sum: %d\n", sum);

    free(arr);

    return 0;
}
