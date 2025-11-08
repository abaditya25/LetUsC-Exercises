Description:  
This program finds and displays all **Ramanujan numbers** (also known as **taxicab numbers**) up to 10,000.  
A Ramanujan number is a number that can be expressed as the sum of two cubes in two different ways, i.e.  
N = a³ + b³ = c³ + d³.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library to use printf.  
int main() - Entry point of the program.  
int a, b, c, d; - Declares integer variables used to represent the numbers involved in cube combinations.  
int limit = 10000; - Sets an upper limit for checking Ramanujan numbers (up to 10,000).  

printf("Ramanujan numbers up to %d:\n\n", limit); - Displays the heading with the chosen limit.  

for (a = 1; a < 100; a++) - Outer loop for variable 'a' (first cube component).  
for (b = a; b < 100; b++) - Second loop for variable 'b' (second cube component), starting from 'a' to avoid duplicate combinations.  
int sum1 = a*a*a + b*b*b; - Calculates the first cube sum (a³ + b³).  

for (c = a + 1; c < 100; c++) - Third loop for variable 'c' (third cube component).  
for (d = c; d < 100; d++) - Fourth loop for variable 'd' (fourth cube component).  
int sum2 = c*c*c + d*d*d; - Calculates the second cube sum (c³ + d³).  

if (sum1 == sum2 && sum1 <= limit) - Checks whether both sums are equal and within the specified limit.  
printf("%d = %d^3 + %d^3 = %d^3 + %d^3\n", sum1, a, b, c, d); - Prints the Ramanujan number along with both cube expressions.  

After completing all iterations, all Ramanujan numbers up to 10,000 are displayed.  
return 0; - Indicates successful program execution.
