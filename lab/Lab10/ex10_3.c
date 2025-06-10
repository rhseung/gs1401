#include <stdio.h>

typedef struct {
    float real;
    float imag;
} Complex;

Complex addComplex(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

int main() {
    Complex c1, c2;

    printf("Enter the real part of the first complex number: ");
    scanf("%f", &c1.real);

    printf("Enter the imaginary part of the first complex number: ");
    scanf("%f", &c1.imag);

    printf("Enter the real part of the second complex number: ");
    scanf("%f", &c2.real);

    printf("Enter the imaginary part of the second complex number: ");
    scanf("%f", &c2.imag);

    printf("The sum of the complex numbers is: %.2f + %.2fi\n", addComplex(c1, c2).real, addComplex(c1, c2).imag);

    return 0;
}
