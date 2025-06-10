#include <stdio.h>

struct Student {
    char name[21];
    int age;
    float score;
};

int main() {
    struct Student student;

    printf("Enter name: ");
    scanf("%s", student.name);

    printf("Enter age: ");
    scanf("%d", &student.age);

    printf("Enter score: ");
    scanf("%f", &student.score);

    printf("\nStudent Information:\n");
    printf("Name: %s\n", student.name);
    printf("Age: %d\n", student.age);
    printf("Score: %.2f\n", student.score);

    return 0;
}
