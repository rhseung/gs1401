#include <stdio.h>

int main() {
	int n;
	printf("Enter a number: ");
	scanf("%d", &n);

	printf("The number of 1's in the binary representation is: ");

	int count = 0;
	while (n > 0) {
		if (n % 2 == 1)
			count++;
		n /= 2;
	}

	printf("%d\n", count);

	return 0;
}
