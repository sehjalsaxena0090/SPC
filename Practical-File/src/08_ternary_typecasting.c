/*
 * Program   : Ternary operator and type casting
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 8
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    int a, b, c, maximum;
    float value = 9.75;

    printf("Enter three integers: ");
    scanf("%d%d%d", &a, &b, &c);
    maximum = (a > b) ? a : b;
    maximum = (maximum > c) ? maximum : c;

    printf("Maximum = %d\n", maximum);
    printf("Float to int = %d\n", (int)value);
    printf("Int to float = %.2f\n", (float)a);
    return 0;
}
