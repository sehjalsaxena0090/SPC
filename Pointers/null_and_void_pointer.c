/*
 * Program : NULL Pointer and void Pointer
 * Topic   : Pointers
 * Details : Demonstrates safe NULL checking before dereferencing and using a
 *           generic void * pointer with explicit type casts.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc null_and_void_pointer.c -o null_and_void_pointer
 */

#include <stdio.h>

int main(void)
{
    int *safePtr = NULL;
    int num = 25;
    float gpa = 9.4f;
    void *genericPtr;

    if (safePtr == NULL)
    {
        printf("safePtr is NULL (safe to check before dereferencing)\n");
    }

    genericPtr = &num;
    printf("void * pointing to int   : %d\n", *(int *)genericPtr);

    genericPtr = &gpa;
    printf("void * pointing to float : %.1f\n", *(float *)genericPtr);

    return 0;
}
