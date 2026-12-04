/*
 * Program : Releasing Memory with free()
 * Topic   : Dynamic Memory Allocation
 * Details : Frees heap memory and sets the pointer to NULL so it can never be
 *           used again by mistake.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc free_memory.c -o free_memory
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *ptr = (int *)malloc(5 * sizeof(int));
    if (ptr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    ptr[0] = 10;
    printf("Before free : *ptr = %d\n", *ptr);

    free(ptr);
    ptr = NULL; /* avoids a dangling pointer */

    if (ptr == NULL)
    {
        printf("After free  : ptr is NULL, memory must not be accessed\n");
    }

    return 0;
}
