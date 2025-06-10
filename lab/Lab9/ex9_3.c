#include <stdio.h>

int main() {
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    int arr[100];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; ++i)
        scanf("%d", &arr[i]);

    int is_palindrome = 1;
    for (int i = 0; i < n / 2; ++i) {
        if (arr[i] != arr[n - i - 1]) {
            is_palindrome = 0;
            break;
        }
    }

    printf("It is %sa palindrome\n", is_palindrome ? "" : "not ");

    return 0;
}
