#include <stdio.h>

void print(char* c) {
    while (*c != '\0') {
        *c = 'A';
        printf("%c", *c);
        c++;
    }
    printf("\n");
}

int main() {
    char* str = "Hello";
    print(str);

    return 0;
}
