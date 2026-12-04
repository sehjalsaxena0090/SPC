/*
 * Program : Switch Statement - Menu Calculator
 * Topic   : Decision Making
 * Details : A small calculator that selects the operation with a switch
 *           statement.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc switch_statement.c -o switch_statement
 */

#include <stdio.h>

int main(void)
{
    int choice;
    double a, b;

    printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);

    switch (choice)
    {
    case 1:
        printf("%.2lf + %.2lf = %.2lf\n", a, b, a + b);
        break;
    case 2:
        printf("%.2lf - %.2lf = %.2lf\n", a, b, a - b);
        break;
    case 3:
        printf("%.2lf * %.2lf = %.2lf\n", a, b, a * b);
        break;
    case 4:
        if (b == 0)
        {
            printf("Division by zero is not allowed\n");
        }
        else
        {
            printf("%.2lf / %.2lf = %.2lf\n", a, b, a / b);
        }
        break;
    default:
        printf("Invalid choice\n");
    }

    return 0;
}
