#include <stdio.h>

int main()
{
    float a, b;
    float sum, diff, prod, quot;

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    sum = a + b;
    diff = a - b;
    prod = a * b;
    quot = a / b;

    printf("Sum = %f\n", sum);
    printf("Difference = %f\n", diff);
    printf("Product = %f\n", prod);
    printf("Quotient = %f\n", quot);

    return 0;
}
