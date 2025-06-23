#include <stdio.h>

int main() {
    FILE* fp = fopen("numbers.txt", "r");

    if (fp == NULL) {
        puts("File could not be opened");
        return 1;
    }

    int sum = 0, tmp;
    while (1) {
        fscanf(fp, "%d", &tmp);
        if (feof(fp)) break;
        sum += tmp;
    }

    fclose(fp);
    printf("Sum: %d\n", sum);

    return 0;
}
