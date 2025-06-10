#include <stdio.h>

int i_d = 1, i_e = 2;
int ui_a, ui_b, ui_c[3];
int i_a = 3, i_b = 4, i_c[3] = { 5, 6, 7 };

int main() {
    printf("%p %p %p\n", &ui_a, &ui_b, &ui_c);
    printf("%p %p %p\n", &i_a, &i_b, &i_c);

    return 0;
}
