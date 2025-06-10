#include <stdio.h>

struct Student {
    char name[20];
    int scores[3];
};

float getAverage(struct Student s) {
    int sum = 0;
    for (int i = 0; i < 3; i++) {
        sum += s.scores[i];
    }

    return (float)sum / 3;
}

int main() {
    struct Student student;

    printf("Enter name: ");
    scanf("%s", student.name);

    printf("Enter 3 scores: ");
    for (int i = 0; i < 3; ++i) {
        scanf("%d", &student.scores[i]);
    }

    printf("%s's average: %.2f\n", student.name, getAverage(student));

    return 0;
}
