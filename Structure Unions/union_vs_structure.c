/*
 * Program : Union vs Structure
 * Topic   : Structures and Unions
 * Details : Declares a union together with its definition and compares memory
 *           used with a structure.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc union_vs_structure.c -o union_vs_structure
 */

#include <stdio.h>

union Company
{
    int id;
    float salary;
} c1; /* variable declared while defining the union */

struct CompanyStruct
{
    int id;
    float salary;
};

int main(void)
{
    struct CompanyStruct s1 = {101, 55000.0f};

    c1.id = 101;
    printf("Union     : id = %d\n", c1.id);
    c1.salary = 55000.0f;
    printf("Union     : salary = %.1f (id is overwritten: %d)\n", c1.salary, c1.id);

    printf("Structure : id = %d, salary = %.1f\n", s1.id, s1.salary);

    printf("\nsizeof(union)     = %zu bytes\n", sizeof(c1));
    printf("sizeof(structure) = %zu bytes\n", sizeof(s1));

    return 0;
}
