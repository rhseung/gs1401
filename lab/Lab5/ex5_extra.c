#include <stdio.h>

int integerPower(int base, int exponent) {
	if (exponent == 0) return 1;
	else return base * integerPower(base, exponent - 1);
}

int main() {
	int base, exponent;
	printf("Enter integer base and exponent: ");
	scanf("%d %d", &base, &exponent);
	printf("%d to the power %d is: %d", base, exponent, integerPower(base, exponent));

	return 0;
}