/*
Exercise 1-2. Experiment to find out what happens when prints's argument string contains
\c, where c is some character not listed above.
*/
#include <stdio.h>

int main() {
	
	printf("Hello, world\a"); // Alert 
	printf("Hello, world\k"); // Warning: unknown escape sequence: ‘\k’

	return 0;
}