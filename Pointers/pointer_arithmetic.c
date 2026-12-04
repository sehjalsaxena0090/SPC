/*
 * Program : Pointer Arithmetic
 * Topic   : Pointers
 * Details : Increments and decrements a pointer, and shows pointer to array
 *           and array of pointers.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc pointer_arithmetic.c -o pointer_arithmetic
 */

#include <stdio.h>

int main(void)
{
    int arr[3] = {10, 20, 30};
    int *ptr = arr;

    printf("--- Incrementing (moves forward by sizeof(int)) ---\n");
    for (int i = 0; i < 3; i++)
    {
        printf("Address: %p  Value: %d\n", (void *)ptr, *ptr);
        ptr++;
    }

    printf("\n--- Decrementing (moves backward) ---\n");
    ptr = &arr[2];
    for (int i = 0; i < 3; i++)
    {
        printf("Address: %p  Value: %d\n", (void *)ptr, *ptr);
        ptr--;
    }

    printf("\n--- Arrays and pointers ---\n");
    printf("arr[0]      = %d\n", arr[0]);
    printf("*(arr)      = %d\n", *(arr));
    printf("*(arr + 1)  = %d\n", *(arr + 1));

    printf("\n--- Pointer to an array ---\n");
    int (*pointerToArray)[3] = &arr;
    for (int i = 0; i < 3; i++)
    {
        printf("(*pointerToArray)[%d] = %d\n", i, (*pointerToArray)[i]);
    }

    printf("\n--- Array of pointers ---\n");
    int x = 22, y = 33, z = 44;
    int *arrayOfPointers[3] = {&x, &y, &z};
    for (int i = 0; i < 3; i++)
    {
        printf("*arrayOfPointers[%d] = %d\n", i, *arrayOfPointers[i]);
    }

    return 0;
}
