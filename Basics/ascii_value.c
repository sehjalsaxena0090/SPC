/*
 * Program : ASCII Value Converter
 * Topic   : Basics
 * Details : Prints the ASCII code of a character and converts an integer code
 *           back into its printable ASCII character.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc ascii_value.c -o ascii_value
 */

#include <stdio.h>

int main(void)
{
    char ch;
    int code;

    printf("Enter a character: ");
    scanf(" %c", &ch);
    printf("ASCII value of '%c' = %d\n", ch, (int)ch);

    printf("Enter an ASCII code (32 to 126): ");
    scanf("%d", &code);
    if (code >= 32 && code <= 126)
    {
        printf("Character for ASCII %d = '%c'\n", code, (char)code);
    }
    else
    {
        printf("Code %d is outside the printable ASCII range.\n", code);
    }

    return 0;
}
