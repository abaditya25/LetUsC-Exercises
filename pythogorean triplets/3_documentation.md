Description:  
This program generates and displays all Pythagorean triplets (a, b, c) such that the sides are less than or equal to 30.  
A Pythagorean triplet satisfies the condition a² + b² = c², where a, b, and c are positive integers representing the sides of a right-angled triangle.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf.  
int main() - Entry point of the program.  
int a, b, c; - Declares integer variables to represent the sides of the triangle.  

printf("Pythagorean Triplets (a, b, c) with sides <= 30:\n"); - Prints a heading message for clarity.  

for (a = 1; a <= 30; a++) - Outer loop iterates possible values of side 'a' from 1 to 30.  
for (b = a; b <= 30; b++) - Middle loop iterates possible values of side 'b' from 'a' to 30 to avoid duplicates.  
for (c = b; c <= 30; c++) - Inner loop iterates possible values of side 'c' from 'b' to 30.  

if (a*a + b*b == c*c) - Checks the Pythagorean condition a² + b² = c².  
printf("(%d, %d, %d)\n", a, b, c); - Prints the values of (a, b, c) that form a valid triplet.  

All valid triplets with integer sides up to 30 are displayed in the output.  
return 0; - Indicates successful program execution.
