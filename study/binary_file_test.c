#include <stdio.h>
#include <stdlib.h>

void writefile() {
    FILE* fp = fopen("ex.bin", "wb+");

    if (fp == NULL) {
        perror("fopen failed");
        return;
    }

    int numbers[4] = { 10, 20, 30, 40 };
    fwrite(numbers, sizeof(int), 4, fp);

    fclose(fp);
}

void readfile() {
    FILE* fp = fopen("ex.bin", "rb+");

    if (fp == NULL) {
        perror("fopen failed");
        return;
    }

    int a;
    fseek(fp, 2 * sizeof(int), SEEK_SET);
    fread(&a, sizeof(int), 1, fp);

    printf("%d\n", a);

    fclose(fp);
}

int main() {
    writefile();
    readfile();

    return 0;
}
