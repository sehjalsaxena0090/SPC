/*
 * Program : Profit or Loss Calculator
 * Topic   : Decision Making
 * Details : Computes profit or loss amount and percentage from cost price and
 *           selling price.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc profit_or_loss.c -o profit_or_loss
 */

#include <stdio.h>

int main(void)
{
    double cp, sp;

    printf("Enter Cost Price and Selling Price: ");
    scanf("%lf %lf", &cp, &sp);

    if (cp <= 0)
    {
        printf("Cost price must be positive.\n");
        return 1;
    }

    if (sp > cp)
    {
        double profit = sp - cp;
        printf("Profit = %.2f (%.2f%%)\n", profit, (profit / cp) * 100.0);
    }
    else if (cp > sp)
    {
        double loss = cp - sp;
        printf("Loss = %.2f (%.2f%%)\n", loss, (loss / cp) * 100.0);
    }
    else
    {
        printf("No Profit, No Loss\n");
    }

    return 0;
}
