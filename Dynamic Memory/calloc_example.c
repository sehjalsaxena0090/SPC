/*
 * Program : Dynamic Memory with calloc()
 * Topic   : Dynamic Memory Allocation
 * Details : Like malloc(), but calloc() also sets every allocated byte to
 *           zero.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc calloc_example.c -o calloc_example
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *marks;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    marks = (int *)calloc(n, sizeof(int));
    if (marks == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Initial values given by calloc(): ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", marks[i]);
    }
    printf("\n");

    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    printf("\nMarks of students: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", marks[i]);
    }
    printf("\n");

    free(marks);
    return 0;
}
