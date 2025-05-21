#include <stdio.h>

int reverse_number(int n) {
	int ret = 0;
	while (n > 0) {
		ret = ret * 10 + n % 10;
		n /= 10;
	}

	return ret;
}

int is_palindrome(int n) {
	return n == reverse_number(n);
}

int main() {
	int n;
	printf("Enter a number: ");
	scanf("%d", &n);

	int bl = is_palindrome(n);
	if (bl)
		printf("%d is a palindrome.\n", n);
	else
		printf("%d is not a palindrome.\n", n);

	return 0;
}
