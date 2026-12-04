/*
 * Program : Simple Arithmetic Calculator
 * Topic   : Decision Making
 * Details : Performs +, -, *, / or % on two numbers using a switch statement.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc simple_calculator.c -o simple_calculator
 */

#include <stdio.h>

int main(void)
{
    char op;
    double a, b;

    printf("Enter expression (e.g. 12 + 5): ");
    scanf("%lf %c %lf", &a, &op, &b);

    switch (op)
    {
    case '+':
        printf("%.2f + %.2f = %.2f\n", a, b, a + b);
        break;
    case '-':
        printf("%.2f - %.2f = %.2f\n", a, b, a - b);
        break;
    case '*':
        printf("%.2f * %.2f = %.2f\n", a, b, a * b);
        break;
    case '/':
        if (b == 0)
        {
            printf("Error: Division by zero!\n");
        }
        else
        {
            printf("%.2f / %.2f = %.2f\n", a, b, a / b);
        }
        break;
    case '%':
        if ((int)b == 0)
        {
            printf("Error: Modulo by zero!\n");
        }
        else
        {
            printf("%d %% %d = %d\n", (int)a, (int)b, (int)a % (int)b);
        }
        break;
    default:
        printf("Unsupported operator '%c'\n", op);
    }

    return 0;
}
