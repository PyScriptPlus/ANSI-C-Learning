// There are plenty of different ways to write a program for a particular task.
// Let's try a variation on the temperature converter.
#include <stdio.h>

int main() {

    int fahr;
    for(fahr = 0; fahr <= 300; fahr += 20)
    {
        printf("%3d %6.1f\n", fahr, (5.0/9.0)*(fahr-32));
    }

    return 0;
}

// Expression: A combination of values, operators, and possibly function calls that produces a value.

/*
    The for statement is a loop, a generalization of the while. If you compare it to the earlier
    while, its operation should be clear. Within the parentheses, there are three parts, separated
    by semicolons. The first part, the initialization. For Example:
    fahr = 0
    is done once, before the loop proper is entered.
*/

/*
    The second part is the test or condition that controls the loop:
    fahr <= 300
    This condition is evaluated; if it is true, the body of the loop (here a single printf)
    is executed.
*/

/*
    Then the increment step
    fahr = fahr + 32 OR fahr += 32
    is executed, and the condition re-evaluated.
    The loop terminates if the condition has become false.
    As with the while, the body of the loop can be a single statement or a group of
    statements enclosed in braces.
    The initialization, condition and increment can be any expressions.
*/

// The choice between while and for is arbitrary.