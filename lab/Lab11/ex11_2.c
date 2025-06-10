#include <stdio.h>
#include <stdbool.h>

int main() {
    FILE* fp = fopen("numbers.txt", "r");

    if (fp == NULL) {
        puts("File could not be opened");
        return 1;
    }

    int sum = 0, tmp;
    while (!feof(fp)) {
        fscanf(fp, "%d", &tmp);
        sum += tmp;
    }

    fclose(fp);
    printf("Sum: %d\n", sum);

    return 0;
}
