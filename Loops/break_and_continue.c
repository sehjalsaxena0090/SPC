/*
 * Program : Break and Continue in Loops
 * Topic   : Loops and Patterns
 * Details : Sums positive numbers entered by the user; skips negatives using
 *           continue and stops when 0 is entered using break.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc break_and_continue.c -o break_and_continue
 */

#include <stdio.h>

int main(void)
{
    int num, sum = 0;

    printf("Enter integers (negatives ignored, 0 to stop):\n");
    while (1)
    {
        if (scanf("%d", &num) != 1)
        {
            break;
        }
        if (num == 0)
        {
            break;
        }
        if (num < 0)
        {
            continue;
        }
        sum += num;
    }

    printf("Sum of positive numbers = %d\n", sum);
    return 0;
}
