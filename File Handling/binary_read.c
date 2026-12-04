/*
 * Program : Read a Binary File with fread()
 * Topic   : File Handling
 * Details : Reads five integers back from numbers.bin created by binary_write.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc binary_read.c -o binary_read
 */

#include <stdio.h>

int main(void)
{
    int arr[5];
    FILE *fp = fopen("numbers.bin", "rb");

    if (fp == NULL)
    {
        printf("numbers.bin not found - run binary_write first\n");
        return 1;
    }

    size_t count = fread(arr, sizeof(int), 5, fp);
    fclose(fp);

    printf("Data read from file (%zu values):\n", count);
    for (size_t i = 0; i < count; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
