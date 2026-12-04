/*
 * Program : String Palindrome Check
 * Topic   : Strings
 * Details : Checks whether an input string reads the same forwards and
 *           backwards (case-insensitive).
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc string_palindrome.c -o string_palindrome
 */

#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    int left, right, isPal = 1;

    printf("Enter a string: ");
    scanf("%99s", str);

    left = 0;
    right = (int)strlen(str) - 1;

    while (left < right)
    {
        if (tolower((unsigned char)str[left]) != tolower((unsigned char)str[right]))
        {
            isPal = 0;
            break;
        }
        left++;
        right--;
    }

    if (isPal)
    {
        printf("\"%s\" is a Palindrome.\n", str);
    }
    else
    {
        printf("\"%s\" is NOT a Palindrome.\n", str);
    }

    return 0;
}
