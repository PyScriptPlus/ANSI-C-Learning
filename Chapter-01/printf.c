#include <stdio.h>

// The behaviour of printf is defined in the ANSI standard, however,
// so its properties should be the same with any compiler and library that
// conforms to the standard.



int main() {

    /*
        Field Width:
        Specifies the minimum number of characters reserved for
        displaying a value in printf.
        If the value is shorter, spaces are added on the left by default.
        If it is longer, the field expands automatically.
    */
   // For example:

   int x = 50;
   int y = -6;
   printf("%3d %6d\n", x, y); // 56     -6

    return 0;
}