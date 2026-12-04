/*
 * Program : Print 1 to n using Recursion
 * Topic   : Functions and Recursion
 * Details : The recursive call is made first, so the numbers are printed while
 *           the calls return.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc print_1_to_n_recursion.c -o print_1_to_n_recursion
 */

#include <stdio.h>

void printUpTo(int n)
{
    if (n == 0)
    {
        return;
    }
    printUpTo(n - 1);
    printf("%d ", n);
}

int main(void)
{
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    printUpTo(n);
    printf("\n");
    return 0;
}
