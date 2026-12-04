/*
 * Program : Array of String Pointers
 * Topic   : Pointers
 * Details : Stores an array of pointers to string literals (char *[]) and
 *           prints them by index and pointer traversal.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc array_of_pointers.c -o array_of_pointers
 */

#include <stdio.h>

int main(void)
{
    const char *subjects[] = {
        "Structured Programming",
        "Engineering Mathematics",
        "Digital Electronics",
        "Physics",
        "Communication Skills"
    };
    int count = (int)(sizeof(subjects) / sizeof(subjects[0]));
    int i;

    printf("First semester subjects:\n");
    for (i = 0; i < count; i++)
    {
        printf("%d. %s (starts at %p)\n", i + 1, subjects[i], (const void *)subjects[i]);
    }

    return 0;
}
