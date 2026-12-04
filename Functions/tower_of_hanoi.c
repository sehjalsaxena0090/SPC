/*
 * Program : Tower of Hanoi
 * Topic   : Functions and Recursion
 * Details : Solves the classic Tower of Hanoi puzzle for n disks using
 *           recursion and prints each move.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc tower_of_hanoi.c -o tower_of_hanoi
 */

#include <stdio.h>

void hanoi(int n, char from, char aux, char to)
{
    if (n == 0)
    {
        return;
    }
    hanoi(n - 1, from, to, aux);
    printf("Move disk %d from %c -> %c\n", n, from, to);
    hanoi(n - 1, aux, from, to);
}

int main(void)
{
    int n;

    printf("Enter number of disks: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Number of disks must be positive.\n");
        return 1;
    }

    hanoi(n, 'A', 'B', 'C');
    return 0;
}
