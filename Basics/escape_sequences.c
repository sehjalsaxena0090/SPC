/*
 * Program : Escape Sequences in C
 * Topic   : Basics
 * Details : Demonstrates common escape sequences (\n, \t, \\, \", \') in printf().
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc escape_sequences.c -o escape_sequences
 */

#include <stdio.h>

int main(void)
{
    printf("Newline example:\nLine 1\nLine 2\n\n");
    printf("Tab example:\nName\tRoll\tMarks\n");
    printf("Asha\t101\t92\n");
    printf("Rohan\t102\t88\n\n");
    printf("Quotes & Backslash:\n");
    printf("She said, \"Practice C every day!\"\n");
    printf("Single quote: \'A\'\n");
    printf("Windows path: C:\\Users\\Student\\code.c\n");

    return 0;
}
