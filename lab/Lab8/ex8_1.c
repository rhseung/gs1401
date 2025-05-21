#include <stdio.h>
#define SIZE 100

int strlen(char* s) {
    int length = 0;

    while (*s != '\0') {
        s += 1;
        length += 1;
    }

    return length;
}

int main() {
    char str[SIZE];
    printf("Enter a string: ");
    scanf("%s", str);

    printf("Length: %d\n", strlen(str));

    return 0;
}