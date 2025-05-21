#include <stdio.h>
#define SIZE 100

int main() {
    char sentence[SIZE];

    printf("Enter an English sentence without spaces: ");
    scanf("%s", sentence);

    printf("Converted sentence: ");
    for (int i = 0; sentence[i] != '\0'; ++i) {
        if ('A' <= sentence[i] && sentence[i] <= 'Z')
            printf("%c", sentence[i] - 'A' + 'a');
        else
            printf("%c", sentence[i] - 'a' + 'A');
    }

    return 0;
}