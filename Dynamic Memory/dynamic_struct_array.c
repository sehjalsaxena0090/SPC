/*
 * Program : Dynamic Array of Structures
 * Topic   : Dynamic Memory Allocation
 * Details : Allocates an array of Student structs at runtime using calloc(),
 *           reads records, finds the average and frees memory.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc dynamic_struct_array.c -o dynamic_struct_array
 */

#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int id;
    char name[40];
    float gpa;
};

int main(void)
{
    int n, i;
    float sum = 0.0f;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Count must be positive.\n");
        return 1;
    }

    struct Student *list = calloc((size_t)n, sizeof(struct Student));
    if (list == NULL)
    {
        printf("Allocation failed.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Student %d (id name gpa): ", i + 1);
        scanf("%d %39s %f", &list[i].id, list[i].name, &list[i].gpa);
        sum += list[i].gpa;
    }

    printf("\n--- Records ---\n");
    for (i = 0; i < n; i++)
    {
        printf("%d | %-15s | %.2f\n", list[i].id, list[i].name, list[i].gpa);
    }
    printf("Average GPA = %.2f\n", sum / n);

    free(list);
    return 0;
}
