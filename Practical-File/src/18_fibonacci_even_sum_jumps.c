/*
 * Program   : Fibonacci, sum of evens, break/continue/goto
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 18
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    int a = 0, b = 1, next, n, sum = 0;

    printf("First 10 Fibonacci numbers: ");
    for (int i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    printf("\nEnter N: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i = i + 2)
        sum = sum + i;
    printf("Sum of even numbers = %d\n", sum);

    printf("Loop control: ");
    for (int i = 1; i <= 5; i++)
    {
        if (i == 2)
            continue;
        if (i == 5)
            break;
        printf("%d ", i);
    }
    printf("\n");
    goto finish;
    printf("This line is skipped\n");
finish:
    printf("goto example completed\n");
    return 0;
}
