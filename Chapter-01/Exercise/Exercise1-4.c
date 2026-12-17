// Exercise 1-4. Write a program to print the corresponding Celsius to Fahrenheit table.
// Celsius °C to Fahrenheit °F Formula:
// °F = °C * 9/5 + 32 
// OR
// °F = °C * 1.8 + 32 

#include <stdio.h>

int main() {

    float fahr, celsius;
    float upper, lower, step;

    lower = 0;
    upper = 300;
    step = 20;

    celsius = lower;

    while(celsius <= upper)
    {
        fahr = celsius * (9.0f / 5.0f) + 32.0f;
        printf("Celsius: %3.0f to Fahrenheit: %6.1f \n", celsius, fahr);
        celsius += step;
    }

    return 0;
}