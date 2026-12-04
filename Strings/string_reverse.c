/*
 * Program : Reverse a String
 * Topic   : Strings
 * Details : Reverses a string in place by swapping characters from both ends.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc string_reverse.c -o string_reverse
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    int i, j;
    char temp;

    printf("Enter a string: ");
    scanf("%99s", str);

    for (i = 0, j = (int)strlen(str) - 1; i < j; i++, j--)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }

    printf("Reversed string: %s\n", str);
    return 0;
}
