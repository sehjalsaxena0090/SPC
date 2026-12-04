/*
 * Program : Second Largest Element
 * Topic   : Arrays and Matrices
 * Details : Finds the second largest distinct element of an array, or prints
 *           -1 if there is none.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc second_largest.c -o second_largest
 */

#include <stdio.h>

int main(void)
{
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int largest = a[0];
    int second = -1;
    int found = 0;

    for (i = 1; i < n; i++)
    {
        if (a[i] > largest)
        {
            second = largest;
            largest = a[i];
            found = 1;
        }
        else if (a[i] < largest && (!found || a[i] > second))
        {
            second = a[i];
            found = 1;
        }
    }

    if (found)
    {
        printf("Second largest = %d\n", second);
    }
    else
    {
        printf("-1\n");
    }

    return 0;
}
