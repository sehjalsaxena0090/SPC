/*
 * Program : Palindrome Number Check
 * Topic   : Loops and Patterns
 * Details : Reverses an integer using a while loop and checks if it reads the
 *           same forwards and backwards.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc palindrome_number.c -o palindrome_number
 */

#include <stdio.h>

int main(void)
{
    int num, original;
    long long reversed = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("%d is NOT a palindrome.\n", num);
        return 0;
    }

    original = num;
    while (num > 0)
    {
        reversed = reversed * 10 + (num % 10);
        num /= 10;
    }

    printf("Reversed = %lld\n", reversed);
    if (reversed == original)
    {
        printf("%d is a Palindrome.\n", original);
    }
    else
    {
        printf("%d is NOT a Palindrome.\n", original);
    }

    return 0;
}
