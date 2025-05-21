#include <stdio.h>
#include <math.h>

int main() {
	double a, b, c;
	printf("Enter a: ");
	scanf("%lf", &a);
	printf("Enter b: ");
	scanf("%lf", &b);
	printf("Enter c: ");
	scanf("%lf", &c);

	double D = b*b - 4*a*c;

	if (D > 0) {
		double root1 = (-b + sqrt(D)) / (2*a);
		double root2 = (-b - sqrt(D)) / (2*a);
		printf("Root 1: %.2lf\n", root1);
		printf("Root 2: %.2lf\n", root2);
	} else if (D == 0) {
		double root = (-b) / (2*a);
		printf("Double root: %.2lf\n", root);
	} else {
		printf("No real roots exist.\n");
	}

	return 0;
}