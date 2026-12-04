/*
 * Program : Seconds to HH:MM:SS Converter
 * Topic   : Operators
 * Details : Converts a total number of seconds into hours, minutes and seconds.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc seconds_to_hms.c -o seconds_to_hms
 */

#include <stdio.h>

int main(void)
{
    int totalSeconds, hours, minutes, seconds;

    printf("Enter total seconds: ");
    scanf("%d", &totalSeconds);

    hours = totalSeconds / 3600;
    minutes = (totalSeconds % 3600) / 60;
    seconds = totalSeconds % 60;

    printf("%02d:%02d:%02d\n", hours, minutes, seconds);
    return 0;
}
