/*
 * Program   : 1D array statistics and matrix addition
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 22
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    int marks[5] = {80, 90, 75, 85, 95};
    int total = 0, high = marks[0], low = marks[0];
    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][2] = {{5, 6}, {7, 8}};

    for (int i = 0; i < 5; i++)
    {
        total = total + marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
    }
    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (float)total / 5);
    printf("Highest = %d, Lowest = %d\n", high, low);

    printf("Sum matrix:\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
            printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }
    return 0;
}
