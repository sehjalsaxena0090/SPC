/*
 * Program : Compound Interest
 * Topic   : Input and Output
 * Details : Computes the amount A = P(1 + r/100)^t using pow().
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc compound_interest.c -o compound_interest -lm
 */

#include <math.h>
#include <stdio.h>

int main(void)
{
    float principal, rate, time, amount;

    printf("Enter principal, rate (%%) and time (years): ");
    scanf("%f %f %f", &principal, &rate, &time);

    amount = principal * pow(1 + rate / 100, time);

    printf("Amount after %.1f years = %.1f\n", time, amount);
    printf("Compound interest       = %.1f\n", amount - principal);
    return 0;
}
