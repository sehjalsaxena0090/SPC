/*
 * Program : Output Functions: printf, puts and putchar
 * Topic   : Basics
 * Details : Prints strings, characters and floating point numbers using
 *           different output functions.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc print_formats.c -o print_formats
 */

#include <stdio.h>

int main(void)
{
    char str[] = "AB";
    double value = 22222.988887;

    printf("learn C %s \nprogramming %lf\n", str, value);
    printf("Rounded to 2 places : %.2lf\n", value);

    puts("My lord");
    puts("hey guys");

    putchar('k');
    putchar('m');
    putchar('\n');

    return 0;
}
