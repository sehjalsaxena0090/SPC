/*
 * Program : Energy Bill Calculator
 * Topic   : Decision Making
 * Details : Slab based electricity bill: Rs 2/unit up to 100, Rs 3 up to 300,
 *           Rs 5 up to 600, Rs 7 beyond. 10% surcharge above Rs 2000 and a
 *           fixed charge of Rs 100.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc energy_bill_calculator.c -o energy_bill_calculator
 */

#include <stdio.h>

int main(void)
{
    int units;
    double bill, surcharge, total;

    printf("Enter units consumed: ");
    scanf("%d", &units);

    bill = (units <= 100)   ? units * 2
           : (units <= 300) ? (100 * 2 + (units - 100) * 3)
           : (units <= 600) ? (100 * 2 + 200 * 3 + (units - 300) * 5)
                            : (100 * 2 + 200 * 3 + 300 * 5 + (units - 600) * 7);

    surcharge = (bill > 2000) ? bill * 0.10 : 0;
    total = bill + surcharge + 100;

    printf("Total bill = Rs %.2lf\n", total);
    return 0;
}
