#include <stdio.h>
#include <stdlib.h>

int main() {
    int r, c;

    printf("Enter number of rows: ");
    scanf("%d", &r);

    printf("Enter number of columns: ");
    scanf("%d", &c);

    int** arr = malloc(sizeof(int*) * r);
    for (int i = 0; i < r; ++i)
        arr[i] = malloc(sizeof(int) * c);

    printf("Enter %d integers: ", r * c);
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            scanf("%d", &arr[i][j]);

    int sum = 0;
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            sum += arr[i][j];

    printf("Sum: %d\nAverage: %.2f\n", sum, (float) sum / (r * c));

    for (int i = 0; i < r; ++i)
        free(arr[i]);
    free(arr);

    return 0;
}
