#include <stdio.h>
#define SIZE 10

int main() {
    int start, end;
    int numbers[SIZE];
    int new_numbers[SIZE] = { 0, };

    printf("Please enter 10 numbers : ");
    for (int i = 0; i < SIZE; ++i)
        scanf("%d", &numbers[i]);

    printf("Enter the starting and ending position ( 1 - 10 ) to copy : ");
    scanf("%d %d", &start, &end);

    start -= 1;
    end -= 1;

    for (int i = start; i <= end; ++i)
        new_numbers[i - start] = numbers[i];

    for (int i = 0; i < SIZE; ++i)
        printf("%d ", new_numbers[i]);

    return 0;
}