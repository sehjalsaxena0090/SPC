/*
 * Program : Bus Occupancy Tracker
 * Topic   : Loops and Patterns
 * Details : For every stop (people getting off, people getting on) prints the
 *           peak occupancy and the final occupancy.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc bus_occupancy_tracker.c -o bus_occupancy_tracker
 */

#include <stdio.h>

int main(void)
{
    int n, off, on, occupancy = 0, peak = 0;

    printf("Enter number of stops: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        printf("Stop %d - people getting off and on: ", i);
        scanf("%d %d", &off, &on);

        occupancy = occupancy - off + on;
        if (occupancy > peak)
        {
            peak = occupancy;
        }
    }

    printf("Peak occupancy = %d, final occupancy = %d\n", peak, occupancy);
    return 0;
}
