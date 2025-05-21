#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    int sum = 0;
    for (int i = 0; i < 10; ++i) {
        int r = rand() % 100 + 1;

        sum += r;
        printf("Random number %d: %d\n", i + 1, r);
    }

    printf("\nSum of random numbers: %d\n", sum);
    printf("Average of random numbers: %g\n", (double) sum / 10);

    return 0;
}
