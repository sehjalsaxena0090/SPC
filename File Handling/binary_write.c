/*
 * Program : Write a Binary File with fwrite()
 * Topic   : File Handling
 * Details : Writes five integers to numbers.bin. Run this before binary_read.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc binary_write.c -o binary_write
 */

#include <stdio.h>

int main(void)
{
    int arr[5] = {10, 20, 30, 40, 50};
    FILE *fp = fopen("numbers.bin", "wb");

    if (fp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    fwrite(arr, sizeof(int), 5, fp);
    fclose(fp);

    printf("Data written successfully\n");
    return 0;
}
