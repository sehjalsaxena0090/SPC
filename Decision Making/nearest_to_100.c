/*
 * Program : Nearest Cargo Weight to 100
 * Topic   : Decision Making
 * Details : Given the weights of two crates, prints the one closer to 100.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc nearest_to_100.c -o nearest_to_100
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int crate1, crate2, distance1, distance2;

    printf("Enter the weights of two crates: ");
    scanf("%d %d", &crate1, &crate2);

    distance1 = abs(100 - crate1);
    distance2 = abs(100 - crate2);

    if (distance1 < distance2)
    {
        printf("%d is closer to 100\n", crate1);
    }
    else if (distance2 < distance1)
    {
        printf("%d is closer to 100\n", crate2);
    }
    else
    {
        printf("Both are equally close\n");
    }

    return 0;
}
