/*
 * Program : Gross Salary Calculator
 * Topic   : Decision Making
 * Details : Computes gross salary from basic pay:
 *           <= 10000 -> HRA 20%, DA 80%
 *           <= 20000 -> HRA 25%, DA 90%
 *           >  20000 -> HRA 30%, DA 95%.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc gross_salary.c -o gross_salary
 */

#include <stdio.h>

int main(void)
{
    double basic, hra, da, gross;

    printf("Enter basic salary: ");
    scanf("%lf", &basic);

    if (basic <= 10000)
    {
        hra = basic * 0.20;
        da = basic * 0.80;
    }
    else if (basic <= 20000)
    {
        hra = basic * 0.25;
        da = basic * 0.90;
    }
    else
    {
        hra = basic * 0.30;
        da = basic * 0.95;
    }

    gross = basic + hra + da;
    printf("Gross Salary = %.2f\n", gross);

    return 0;
}
