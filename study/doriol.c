// #include <stdio.h>
// #define STNUM 20255021
//
// long int bar(long int n, int m) {
//     if (m == 10 || m == 100 || m == 1000 || m == 10000 || m == 100000 || m == 1000000)
//         return n -= (n/m)*m;
//     else
//         return n;
// }
//
// int m;
//
// int foo(int n) {
//     if (n <= m)
//         if (n < m)
//             return 0;
//         else
//             return 1;
//     else
//         return foo(n-m);
// }
//
// int main() {
//     int n = bar(STNUM, 1000);
//     m = bar(STNUM, 10);
//     printf("%d\n%d\n", foo(n), 0.1 + 0.2 == 0.3);
// }

// #include <stdio.h>
// #include <math.h>
//
// int maximum(int a, int b, int c, int d) {
//     int max = a;
//     max = max > b ? max : b;
//     max = max > c ? max : c;
//     max = max > d ? max : d;
//     return max;
// }
//
// int main() {
//     int n1, n2, n3, n4, m;
//
//     printf("%s", "Enter four integers: ");
//     scanf("%d%d%d%d", &n1, &n2, &n3, &n4);
//
//     m = (int) fmax(fmax(n1, n2), fmax(n3, n4));
//     printf("The maximum number is: %d", maximum(n1, n2, n3, n4));
// }

#include <stdio.h>

int main() {
    double **a;

    for (int k = 0, i = 0; i < 10; ++i) {
        for (int j = 0; j < 15; ++j) {
            a[i][j] = k++;
        }
    }
}