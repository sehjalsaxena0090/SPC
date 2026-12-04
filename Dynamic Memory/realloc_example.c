/*
 * Program : Resizing Memory with realloc()
 * Topic   : Dynamic Memory Allocation
 * Details : Allocates memory with calloc() and then grows it with realloc()
 *           when more students join.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc realloc_example.c -o realloc_example
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *marks, *resized;
    int n, newCount, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    marks = (int *)calloc(n, sizeof(int));
    if (marks == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    printf("Enter the new total number of students: ");
    scanf("%d", &newCount);

    resized = (int *)realloc(marks, newCount * sizeof(int));
    if (resized == NULL)
    {
        printf("Reallocation failed\n");
        free(marks);
        return 1;
    }
    marks = resized;

    for (i = n; i < newCount; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    printf("Marks of the students are: ");
    for (i = 0; i < newCount; i++)
    {
        printf("%d ", marks[i]);
    }
    printf("\n");

    free(marks);
    return 0;
}
