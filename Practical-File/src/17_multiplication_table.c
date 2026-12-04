/*
 * Program   : 6x6 multiplication table
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 17
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    for (int i = 1; i <= 6; i++)
    {
        for (int j = 1; j <= 6; j++)
            printf("%4d", i * j);
        printf("\n");
    }
    return 0;
}
