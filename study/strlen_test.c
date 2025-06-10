#include <stdio.h>
#include <string.h>

int main() {
    char a[] = { 'A', 'B', 'C' };
    char b[] = { 'A', 'B', 'C', 0 };

    printf("%s %s\n", a, b);
    printf("%lu %lu\n", strlen(a), strlen(b));

    printf("%d %d\n", a[3], a[4]);

    return 0;
}
