/*
 * Program : Union Basics
 * Topic   : Structures and Unions
 * Details : All members of a union share the same memory, so only the last
 *           written member is valid.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc union_basics.c -o union_basics
 */

#include <stdio.h>

union MyData
{
    int a;
    float b;
    char c;
};

int main(void)
{
    union MyData m;

    m.a = 10;
    printf("After m.a = 10     : a = %d\n", m.a);

    m.b = 12.45f;
    printf("After m.b = 12.45  : b = %f (a is now garbage: %d)\n", m.b, m.a);

    m.c = 'A';
    printf("After m.c = 'A'    : c = %c\n", m.c);

    printf("\nsizeof(union MyData) = %zu bytes (size of the largest member)\n", sizeof(m));

    return 0;
}
