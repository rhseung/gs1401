#include <stdio.h>
#define SIZE 100

int main() {
    char text[SIZE];
    printf("Enter a line of text: ");
    fgets(text, SIZE, stdin);

    FILE* file;
    if ((file = fopen("output.txt", "w")) == NULL) {
        puts("File could not be opened");
        return 1;
    }

    fputs(text, file);
    fclose(file);
    printf("Text has been saved to output.txt\n");

    return 0;
}
