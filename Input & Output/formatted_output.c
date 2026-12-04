/*
 * Program : Formatted Output with printf()
 * Topic   : Input and Output
 * Details : Demonstrates field width, zero-padding, left/right alignment and
 *           floating-point precision specifiers.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc formatted_output.c -o formatted_output
 */

#include <stdio.h>

int main(void)
{
    int id = 42;
    double price = 123.4567;

    printf("Right-aligned width 6 : |%6d|\n", id);
    printf("Left-aligned width 6  : |%-6d|\n", id);
    printf("Zero-padded width 5   : |%05d|\n", id);
    printf("Default float         : %f\n", price);
    printf("2 decimal places      : %.2f\n", price);
    printf("Width 10, 2 decimals  : |%10.2f|\n", price);
    printf("Table:\n");
    printf("%-10s %5s %8s\n", "Item", "Qty", "Price");
    printf("%-10s %5d %8.2f\n", "Notebook", 3, 45.50);
    printf("%-10s %5d %8.2f\n", "Pen", 10, 12.00);

    return 0;
}
