/*
 * Program : Array of Structures
 * Topic   : Structures and Unions
 * Details : Stores the id and salary of five employees in an array of
 *           structures.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc array_of_structures.c -o array_of_structures
 */

#include <stdio.h>

struct employee
{
    int employeeId;
    float salary;
};

int main(void)
{
    struct employee e[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Enter employee id and salary for employee %d: ", i + 1);
        scanf("%d %f", &e[i].employeeId, &e[i].salary);
    }

    printf("\n%-10s %-12s %s\n", "Employee", "Id", "Salary");
    for (i = 0; i < 5; i++)
    {
        printf("%-10d %-12d %.2f\n", i + 1, e[i].employeeId, e[i].salary);
    }

    return 0;
}
