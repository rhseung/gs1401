#include <stdio.h>
#define SIZE 10

void swap(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void bubble(int work[], const int size, int (*compare)(int a, int b)) {
    for (int pass = 1; pass < size; ++pass) {
        for (int count = 0; count < size - 1; ++count) {
            if ((*compare)(work[count], work[count + 1]))
                swap(&work[count], &work[count + 1]);
        }
    }
}

int ascending(int a, int b) {
    return a > b;
}

int descending(int a, int b) {
    return a < b;
}

int descendingForLargerThan10(int a, int b) {
    return (a > 10 || b > 10) && a < b;
}

int main() {
    int order;
    int a[SIZE] = { 2, 6, 4, 8, 10, 12, 89, 68, 45, 37 };
    int (*compares[])(int a, int b) = { ascending, descending, descendingForLargerThan10 };

    printf("Enter 1 for ascending 2 for descending 3 for descendingForLargerThan10 order\n");
    scanf("%d", &order);

    printf("\nData items in order\n");
    bubble(a, SIZE, compares[order - 1]);

    for (int counter = 0; counter < SIZE; ++counter) {
        printf("%5d", a[counter]);
    }

    return 0;
}
