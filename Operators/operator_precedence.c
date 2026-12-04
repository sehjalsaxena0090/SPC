/*
 * Program : Operator Precedence and Associativity
 * Topic   : Operators
 * Details : Shows how operator precedence and associativity affect expression
 *           evaluation, and how parentheses make intent explicit.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc operator_precedence.c -o operator_precedence
 */

#include <stdio.h>

int main(void)
{
    int a = 10, b = 5, c = 2;

    printf("a = %d, b = %d, c = %d\n\n", a, b, c);
    printf("a + b * c       = %d (* before +)\n", a + b * c);
    printf("(a + b) * c     = %d (parentheses first)\n", (a + b) * c);
    printf("a / b * c       = %d (left-to-right associativity)\n", a / b * c);
    printf("a + b > c * 4   = %d (arithmetic before relational)\n", a + b > c * 4);
    printf("a > b && b > c  = %d (relational before &&)\n", a > b && b > c);

    return 0;
}
