/*
 * Program : Dynamic Memory with malloc()
 * Topic   : Dynamic Memory Allocation
 * Details : Allocates an array at run time for the marks of n students.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc malloc_example.c -o malloc_example
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *marks;
    int n, i;

    printf("Enter the number of students in the class: ");
    scanf("%d", &n);

    marks = (int *)malloc(n * sizeof(int));
    if (marks == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter the marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    printf("The marks of the students are: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", marks[i]);
    }
    printf("\n");

    free(marks);
    return 0;
}
