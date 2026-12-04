/*
 * Program   : Arithmetic, relational, logical, assignment and bitwise operators
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 7
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    int a = 10, b = 3, x = 5;

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);
    printf("a > b = %d\n", a > b);
    printf("Logical AND = %d\n", (a > b) && (b > 0));
    x = x + 2;
    printf("After assignment = %d\n", x);
    x++;
    printf("After increment = %d\n", x);
    x--;
    printf("After decrement = %d\n", x);
    printf("Bitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);
    return 0;
}
