#include <stdio.h>

int main() {
    printf("Enter the student's score (0-100): ");

    int score;
    scanf("%d", &score);

    if (90 <= score && score <= 100)
        printf("Grade: A\n");
    else if (80 <= score && score <= 89)
        printf("Grade: B\n");
    else if (70 <= score && score <= 79)
        printf("Grade: C\n");
    else if (60 <= score && score <= 69)
        printf("Grade: D\n");
    else if (0 <= score && score <= 59)
        printf("Grade: F\n");
    else
        printf("Invalid score. Please enter a score between 0 and 100.\n");

    return 0;
}