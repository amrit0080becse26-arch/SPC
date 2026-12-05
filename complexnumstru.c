#include <stdio.h>

struct Complex {
    float real;
    float imag;};

int main()
{
    struct Complex num1, num2, sum;

    // Input first complex number
    printf("Enter real and imaginary parts of the first complex number: ");
    scanf("%f %f", &num1.real, &num1.imag);

    // Input second complex number
    printf("Enter real and imaginary parts of the second complex number: ");
    scanf("%f %f", &num2.real, &num2.imag);

    // Add the real and imaginary parts separately
    sum.real = num1.real + num2.real;
    sum.imag = num1.imag + num2.imag;

    // Display the result
    if (sum.imag >= 0) 
    {
        printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);
    } 
else 
    {
        printf("Sum = %.2f - %.2fi\n", sum.real, -sum.imag);
    }
    return 0;
}
