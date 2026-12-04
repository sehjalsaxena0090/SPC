/*
 * Program : Growable Array using realloc()
 * Topic   : Dynamic Memory Allocation
 * Details : Reads numbers until the user enters -1, doubling heap capacity
 *           dynamically with realloc() whenever the buffer fills up.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc dynamic_growing_list.c -o dynamic_growing_list
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    size_t capacity = 2, count = 0, i;
    int val;
    long long sum = 0;

    int *arr = malloc(capacity * sizeof(int));
    if (arr == NULL)
    {
        printf("Initial allocation failed.\n");
        return 1;
    }

    printf("Enter integers (-1 to stop):\n");
    while (scanf("%d", &val) == 1 && val != -1)
    {
        if (count == capacity)
        {
            size_t newCap = capacity * 2;
            int *tmp = realloc(arr, newCap * sizeof(int));
            if (tmp == NULL)
            {
                printf("Reallocation failed.\n");
                free(arr);
                return 1;
            }
            arr = tmp;
            capacity = newCap;
        }
        arr[count++] = val;
        sum += val;
    }

    printf("Stored %zu values (capacity %zu): ", count, capacity);
    for (i = 0; i < count; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\nSum = %lld\n", sum);

    free(arr);
    return 0;
}
