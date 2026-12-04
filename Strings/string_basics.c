/*
 * Program : String Basics
 * Topic   : Strings
 * Details : Creates strings, prints them and compares them with strcmp().
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc string_basics.c -o string_basics
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    char welcome[] = "welcome to C programming";
    char str1[] = "Hello";
    char str2[] = "Hello";
    char str3[] = "Hi";

    printf("%s\n", welcome);
    printf("Length of str1       : %zu\n", strlen(str1));
    printf("strcmp(str1, str2)   : %d (strings are equal)\n", strcmp(str1, str2));
    printf("strcmp(str1, str3)   : %d (strings differ)\n", strcmp(str1, str3));

    return 0;
}
