#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int main() {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    char op;
    printf("Enter operator (+ or -): ");
    scanf(" %c", &op);

    int (*operation)(int, int);
    if (op == '+')
        operation = add;
    else if (op == '-')
        operation = sub;
    else {
        printf("Unsupported operator.\n");
        return 1;
    }

    printf("Result: %d\n", operation(a, b));

    return 0;
}
