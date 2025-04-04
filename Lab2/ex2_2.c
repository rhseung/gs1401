#include <stdio.h>

int main() {
    printf("Enter H, W and N : ");

    int h, w, n;
    scanf("%d %d %d", &h, &w, &n);

    if (n > h * w)
    	return 1;

    int h_n = 1 + (n - 1) % h;
    int w_n = 1 + (n - 1) / h;

    printf("N : %d ---------> Student's room number : %d%02d", n, h_n, w_n);

    return 0;
}