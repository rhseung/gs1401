#include <stdio.h>
#include <limits.h>
#define SIZE 10

int max(int arr[], int size) {
    int maximum = INT_MIN;

    for (int i = 0; i < size; ++i) {
        if (arr[i] > maximum)
            maximum = arr[i];
    }

    return maximum;
}

double avg(int arr[], int size) {
    double sum = 0.;

    for (int i = 0; i < size; ++i) {
        sum += arr[i];
    }

    return sum / size;
}

int main() {
    int numbers[SIZE];

    printf("Enter 10 integers:\n");
    for (int i = 0; i < SIZE; ++i) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    printf("Maximum value in array: %d\n", max(numbers, SIZE));
    printf("Average value in array: %.2lf\n", avg(numbers, SIZE));

    return 0;
}