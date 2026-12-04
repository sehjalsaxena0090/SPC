/*
 * Program : Positive Number Filter
 * Topic   : Loops and Patterns
 * Details : Reads n numbers, ignores non-positive ones with continue, and
 *           reports count, sum and maximum.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc positive_number_filter.c -o positive_number_filter
 */

#include <stdio.h>

int main(void)
{
    int n, num, count = 0, sum = 0, max = 0;

    printf("How many numbers? ");
    scanf("%d", &n);

    printf("Enter %d numbers: ", n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &num);
        if (num <= 0)
        {
            continue;
        }
        count++;
        sum += num;
        if (num > max)
        {
            max = num;
        }
    }

    if (count == 0)
    {
        printf("None\n");
    }
    else
    {
        printf("Count = %d, Sum = %d, Max = %d\n", count, sum, max);
    }

    return 0;
}
