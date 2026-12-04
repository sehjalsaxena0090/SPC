/*
 * Program : Operators in C
 * Topic   : Operators
 * Details : Arithmetic, relational, logical, assignment, increment/decrement
 *           and bitwise operators in one place.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc operators_demo.c -o operators_demo
 */

#include <stdio.h>

int main(void)
{
    int a = 12, b = 5;

    printf("--- Arithmetic ---\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);

    printf("\n--- Relational ---\n");
    printf("a > b  : %d\n", a > b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);

    printf("\n--- Logical ---\n");
    printf("(a > 10) && (b > 10) : %d\n", (a > 10) && (b > 10));
    printf("(a > 10) || (b > 10) : %d\n", (a > 10) || (b > 10));
    printf("!(a > b)             : %d\n", !(a > b));

    printf("\n--- Assignment, increment and decrement ---\n");
    int c = a;
    c += b;
    printf("c += b  -> c = %d\n", c);
    c -= 2;
    printf("c -= 2  -> c = %d\n", c);
    printf("c++ gives %d, ", c++);
    printf("then c is %d\n", c);
    printf("++c gives %d\n", ++c);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
