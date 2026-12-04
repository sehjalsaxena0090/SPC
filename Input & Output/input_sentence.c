/*
 * Program : Input a Full Sentence
 * Topic   : Input and Output
 * Details : Reads a whole line, including spaces, with a width limit that
 *           prevents buffer overflow.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc input_sentence.c -o input_sentence
 */

#include <stdio.h>

int main(void)
{
    char about[100];

    printf("Enter a sentence: ");
    scanf("%99[^\n]", about);
    printf("About myself: %s\n", about);

    return 0;
}
