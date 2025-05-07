#include <math.h>
#include <stdio.h>

double abs(double value) {
    return value < 0 ? -value : value;
}

double power(int x, int y) {
    return y == 0 ? 1 : x * power(x, y - 1);
}

double factorial(int x) {
    return x == 0 ? 1 : x * factorial(x - 1);
}

int main() {
    double x;
    int n;

    printf("Enter the value of x: ");
    scanf("%lf", &x);

    printf("Enter the number of terms n: ");
    scanf("%d", &n);

    printf("\n");

    double ans = 0;
    for (int i = 0; i < n; ++i)
        ans += power((int) x, i) / factorial(i);

    printf("Approximated value of e^%.2lf => %.10lf\n", x, ans);
    printf("Actual value of e^%.2lf = %.10lf\n", x, exp(x));
    printf("Absolute error: %.10lf\n", abs(exp(x) - ans));

    return 0;
}