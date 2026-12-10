#include <stdio.h>

// The more serious problem is that because we have use integer arithmetic,
// the Celsius temperatures are not very accurate; for instance,
// 0°F is actually about -17.8°C, not -17.
// To get more accurate answer, we should use floating-point arithmetic instead
// of integer. This requires some changes in the program.
// Here is the second version:

int main() {

    float fahr, celsius;
    float lower, upper, step;

    lower = 0;
    upper = 300;
    step = 20;

    fahr = lower;
    while(fahr <= upper)
    {
        celsius = (5.0 / 9.0) * (fahr - 32.0);
        printf("%3.0f %6.1f\n", fahr, celsius);
        fahr += step;
    }
    // If an arithmetic operator has integer operands, an integer operations is performed.
    // If and arithmetic operator has one floating-point operand and one integer operand,
    // however, the integer will be converted to floating-point before the operations is done.
    // If we had written (fahr - 32), the 32 would be automatically converted to floating-point.
    // The int is converted to float before the operation is done.


    printf("\n\n\n");



    // Width and precision may be omitted from a specification:
    // %6f says that the number us ti be at least siz character wide;
    // %.2f specifies two characters after the decimal point, but the width is
    // not constrained; and %f merely says to print the number as floating-point.

    printf("%f\n", 3.14); // 3.140000
    printf("%6f\n", 3.14); // 3.140000
    printf("%.2f\n", 3.14); // 3.14
    printf("%.1f\n", 3.14); // 3.1

    return 0;
}

