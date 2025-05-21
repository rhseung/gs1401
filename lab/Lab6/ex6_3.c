#include <stdio.h>
#include <limits.h>
#define SIZE 10

int main() {
    int numbers[SIZE], min = INT_MAX, max = INT_MIN;

    for (int i = 0; i < SIZE; ++i) {
        printf("Enter element %02d: ", i + 1);
        scanf("%d", &numbers[i]);

        if (numbers[i] > max)
            max = numbers[i];
        else if (numbers[i] < min)
            min = numbers[i];
    }

    printf("\n");
    printf("Maximum element is: %d\n", max);
    printf("Minimum element is: %d\n", min);

    return 0;
}