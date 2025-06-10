#include <stdio.h>

int main() {
    FILE *source, *dest;
    source = fopen("source.txt", "r");
    dest = fopen("copy.txt", "w");

    if (source == NULL || dest == NULL) {
        puts("File could not be opened");
        return 1;
    }

    char ch;
    while ((ch = fgetc(source)) != EOF) {
        fputc(ch, dest);
    }

    fclose(source);
    fclose(dest);
    printf("File copy completed.\n");

    return 0;
}
