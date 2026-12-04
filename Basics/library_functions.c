/*
 * Program : Common Library Functions
 * Topic   : Basics
 * Details : Uses functions from string.h, math.h, ctype.h, stdlib.h and
 *           time.h.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc library_functions.c -o library_functions -lm
 */

#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main(void)
{
    char name[] = "sehjal";
    double number = 25;
    time_t now;

    printf("Name length    : %zu\n", strlen(name));
    printf("Square root    : %.2f\n", sqrt(number));
    printf("Upper case     : %c\n", toupper(name[0]));
    printf("Absolute value : %d\n", abs(-50));

    time(&now);
    printf("Current time   : %s", ctime(&now));

    return 0;
}
