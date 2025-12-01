#include <stdio.h>
#include <math.h>

int main()
{
    float principal, rate, time;
    float simple_interest, compound_interest, amount;

    printf("Enter principal: ");
    scanf("%f", &principal);

    printf("Enter rate of interest: ");
    scanf("%f", &rate);

    printf("Enter time in years: ");
    scanf("%f", &time);

    simple_interest = (principal * rate * time) / 100;

    amount = principal * pow(1 + rate / 100, time);
    compound_interest = amount - principal;

    printf("Simple Interest = %f\n", simple_interest);
    printf("Compound Interest = %f\n", compound_interest);

    return 0;
}
