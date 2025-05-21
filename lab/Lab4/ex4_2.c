#include <stdio.h>

int main() {
    printf("Enter a sentence: ");

    int a_count = 0, e_count = 0, i_count = 0, o_count = 0, u_count = 0;
    char ch;

    while ((ch = getchar()) != '\n') {
        if (ch == 'a' || ch == 'A')
            a_count += 1;
        else if (ch == 'e' || ch == 'E')
            e_count += 1;
        else if (ch == 'i' || ch == 'I')
            i_count += 1;
        else if (ch == 'o' || ch == 'O')
            o_count += 1;
        else if (ch == 'u' || ch == 'U')
            u_count += 1;
    }

    printf("The number of 'a' or 'A' is %d,\n", a_count);
    printf("The number of 'e' or 'E' is %d,\n", e_count);
    printf("The number of 'i' or 'I' is %d,\n", i_count);
    printf("The number of 'o' or 'O' is %d,\n", o_count);
    printf("The number of 'u' or 'U' is %d\n", u_count);

    return 0;
}