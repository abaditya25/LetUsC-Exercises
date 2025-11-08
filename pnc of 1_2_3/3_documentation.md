Description:  
This program generates and displays all possible three-digit combinations using the digits 1, 2, and 3.  
It uses three nested loops to systematically print every possible ordered combination of the digits.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf.  
int main() - Entry point of the program.  
int i, j, k; - Declares integer variables used for the three nested loops.  

printf("All combinations of 1, 2, and 3 are:\n"); - Prints a heading message for clarity.  

for (i = 1; i <= 3; i++) - Outer loop iterates through the first digit (1 to 3).  
for (j = 1; j <= 3; j++) - Middle loop iterates through the second digit (1 to 3).  
for (k = 1; k <= 3; k++) - Inner loop iterates through the third digit (1 to 3).  

printf("%d%d%d\n", i, j, k); - Prints the current combination of digits as a three-digit number.  
All possible ordered combinations (from 111 to 333) are displayed sequentially.  

return 0; - Indicates successful program execution.
