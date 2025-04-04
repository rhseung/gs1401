#include <stdio.h>

int main() {
    char end;
    printf("Enter an upper case character you want to print in the last row: ");
    scanf("%c", &end);

    for (char c = 'A'; c <= end; c++) {
        for (int i = 0; i < c - 'A' + 1; i++) {
            printf("%c ", c);
        }
        printf("\n");
    }

    return 0;
}