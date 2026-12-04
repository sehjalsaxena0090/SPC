/*
 * Program : Print the Alphabet
 * Topic   : Loops and Patterns
 * Details : Prints a-z, z-a and the ASCII range A-Z using character loops.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc print_alphabet.c -o print_alphabet
 */

#include <stdio.h>

int main(void)
{
    char c;
    int i;

    printf("a to z     : ");
    for (c = 'a'; c <= 'z'; ++c)
    {
        printf("%c ", c);
    }

    printf("\nz to a     : ");
    for (c = 'z'; c >= 'a'; c--)
    {
        printf("%c ", c);
    }

    printf("\nASCII loop : ");
    for (i = 65; i <= 90; i++)
    {
        printf("%c ", i);
    }
    printf("\n");

    return 0;
}
