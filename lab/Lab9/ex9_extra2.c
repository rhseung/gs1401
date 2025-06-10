#include <stdio.h>
#include <arm/limits.h>

int main() {
    int arr[3][4], sum = 0, max = INT_MIN;
    printf("Enter 3x4 integers: \n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            scanf("%d", &arr[i][j]);
            sum += arr[i][j];
            if (arr[i][j] > max)
                max = arr[i][j];
        }
    }

    printf("\nTotal sum: %d\n\n", sum);

    printf("Row averages:\n");
    for (int i = 0; i < 3; i++) {
        int row_sum = 0;
        for (int j = 0; j < 4; j++)
            row_sum += arr[i][j];
        printf("Row %d: %.2f\n", i + 1, (float)row_sum / 4);
    }

    printf("Maximum value: %d\n", max);

    return 0;
}
