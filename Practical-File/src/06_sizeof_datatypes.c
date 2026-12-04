/*
 * Program   : Size of data types using sizeof
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 6
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    int a = 10, b = 3;
    short int s = 5;
    long int l = 100000;
    unsigned int u = 20;
    float x = 5.5;

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("a + b = %d\n", a + b);
    return 0;
}
