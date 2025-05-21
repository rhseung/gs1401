#include <stdio.h>

int gcd_r(int a, int b) {
	return b == 0 ? a : gcd_r(b, a % b);
}

int main() {
	printf("Enter two positive integers: ");

	int n, m;
	scanf("%d %d", &n, &m);

	printf("gcd = %d", gcd_r(n, m));

	return 0;
}