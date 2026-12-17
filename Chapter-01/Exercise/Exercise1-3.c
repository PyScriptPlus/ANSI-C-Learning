// Exercise 1-3. Modify the temperature conversion program to print a heading above the table.
#include <stdio.h>

int main() {


    float fahr, celsius;
    float lower, upper, step;

    lower = 0;
    upper = 300;
    step = 20;

    fahr = lower;

    printf("\n\nTemperature Table\n\n");
    while(fahr <= upper)
    {
        celsius = (5.0f / 9.0f) * (fahr - 32.0f);
        printf("%3.0f %6.1f\n", fahr, celsius);
        fahr += step;
    }

    return 0;
}