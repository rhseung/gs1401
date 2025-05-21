#include <stdio.h>

int main() {
    int integer1;    // first number to be entered by user
    int integer2;    // second number to be entered by user

    printf("Enter first integer\n");    // prompt
    scanf("%d", &integer1);    // read an integer

    printf("Enter second integer\n");    // prompt
    scanf("%d", &integer2);    // read an integer

    int sum;
    sum = integer1 + integer2;

    printf("Sum is %d\n", sum);

    return 0;
}