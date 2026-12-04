/*
 * Program : Print a String using a Pointer
 * Topic   : Pointers
 * Details : Moves a char pointer until it reaches the null terminator.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc print_string_pointer.c -o print_string_pointer
 */

#include <stdio.h>

int main(void)
{
    char str[] = "Hello";
    char *p = str;

    while (*p != '\0')
    {
        printf("%c", *p);
        p++;
    }
    printf("\n");

    return 0;
}
