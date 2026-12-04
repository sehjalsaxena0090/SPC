/*
 * Program : Concatenate Two Strings
 * Topic   : Strings
 * Details : Joins two strings with strcat(); the destination must be large
 *           enough.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc string_concat.c -o string_concat
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str1[30] = "Hello ";
    char str2[] = "World!";

    strcat(str1, str2); /* result is stored in str1 */
    printf("%s\n", str1);

    return 0;
}
