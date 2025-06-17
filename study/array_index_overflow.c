#include <stdio.h>

int main() {
    int arr[] = { 1, 2, 3 };
    printf("%d\n", arr[10]); // garbage value, not any error

    return 0;
}
