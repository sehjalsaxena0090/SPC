/*
 * Program : Size of Data Types
 * Topic   : Basics
 * Details : Uses sizeof to print the memory taken by the basic data types, an
 *           array and a string.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc sizeof_datatypes.c -o sizeof_datatypes
 */

#include <stdio.h>

int main(void)
{
    char text[] = "ABCDEFGHIJKU";
    int numbers[7] = {2, 74, 6, 31, 78, 66, 23};

    printf("char        : %zu byte(s)\n", sizeof(char));
    printf("int         : %zu byte(s)\n", sizeof(int));
    printf("float       : %zu byte(s)\n", sizeof(float));
    printf("double      : %zu byte(s)\n", sizeof(double));
    printf("long long   : %zu byte(s)\n", sizeof(long long));

    printf("\nString \"%s\" occupies %zu bytes (including '\\0')\n", text, sizeof(text));
    printf("Array numbers[] occupies %zu bytes\n", sizeof(numbers));
    printf("Number of elements in numbers[] = %zu\n", sizeof(numbers) / sizeof(numbers[0]));

    return 0;
}
