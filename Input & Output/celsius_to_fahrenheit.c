/*
 * Program : Temperature Converter (Celsius <-> Fahrenheit)
 * Topic   : Input and Output
 * Details : Reads a temperature in Celsius and converts it to Fahrenheit, and
 *           vice versa.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc celsius_to_fahrenheit.c -o celsius_to_fahrenheit
 */

#include <stdio.h>

int main(void)
{
    double celsius, fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%lf", &celsius);
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
    printf("%.2f C = %.2f F\n\n", celsius, fahrenheit);

    printf("Enter temperature in Fahrenheit: ");
    scanf("%lf", &fahrenheit);
    celsius = (fahrenheit - 32.0) * 5.0 / 9.0;
    printf("%.2f F = %.2f C\n", fahrenheit, celsius);

    return 0;
}
