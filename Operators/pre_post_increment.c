/*
 * Program : Prefix vs Postfix Increment and Decrement
 * Topic   : Operators
 * Details : Compares pre-increment (++x) and post-increment (x++) behavior in
 *           assignments and expressions.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc pre_post_increment.c -o pre_post_increment
 */

#include <stdio.h>

int main(void)
{
    int x = 5, y;

    y = ++x;
    printf("After y = ++x : x = %d, y = %d\n", x, y);

    x = 5;
    y = x++;
    printf("After y = x++ : x = %d, y = %d\n", x, y);

    x = 5;
    y = --x;
    printf("After y = --x : x = %d, y = %d\n", x, y);

    x = 5;
    y = x--;
    printf("After y = x-- : x = %d, y = %d\n", x, y);

    return 0;
}
