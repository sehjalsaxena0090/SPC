/*
 * Program   : Employee records using nested array in structure
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 29
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary[3];
};

int main()
{
    struct Employee e[5];
    float total;

    for (int i = 0; i < 5; i++)
    {
        printf("Enter employee ID and name: ");
        scanf("%d%29s", &e[i].id, e[i].name);
        printf("Enter basic salary, allowance and bonus: ");
        scanf("%f%f%f", &e[i].salary[0], &e[i].salary[1], &e[i].salary[2]);
    }

    printf("Employee details:\n");
    for (int i = 0; i < 5; i++)
    {
        total = e[i].salary[0] + e[i].salary[1] + e[i].salary[2];
        printf("%d %s Total salary = %.2f\n", e[i].id, e[i].name, total);
    }
    return 0;
}
