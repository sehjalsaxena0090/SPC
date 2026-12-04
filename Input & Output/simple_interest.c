/*
 * Program : Simple Interest Calculator
 * Topic   : Input and Output
 * Details : Reads principal, rate of interest and time in years to calculate
 *           simple interest and total amount.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc simple_interest.c -o simple_interest
 */

#include <stdio.h>

int main(void)
{
    double principal, rate, time, interest;

    printf("Enter Principal, Rate (%%) and Time (years): ");
    scanf("%lf %lf %lf", &principal, &rate, &time);

    interest = (principal * rate * time) / 100.0;

    printf("Simple Interest = %.2f\n", interest);
    printf("Total Amount    = %.2f\n", principal + interest);

    return 0;
}
