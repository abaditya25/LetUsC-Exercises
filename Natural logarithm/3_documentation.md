Description:  
This program calculates the sum of the first 7 terms of a mathematical series based on a given value of x.  
It uses the formula involving fractional and exponential terms derived from (x−1)/x and applies powers using the pow() function from the math library.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for printf and scanf.  
#include <math.h> - Includes the math library for using the pow() function.  
int main() - Entry point of the program.  
float x, sum = 0.0; - Declares float variables: 'x' for input value and 'sum' to store the cumulative result.  
float frac; - Declares 'frac' to hold the fractional value (x−1)/x.  
int i; - Declares an integer variable for loop iteration.  

printf("Enter value of x: "); - Prompts the user to enter the value of x.  
scanf("%f", &x); - Reads the input value and stores it in 'x'.  

frac = (x - 1) / x; - Calculates the fractional value used in the series.  
sum = sum + frac; - Initializes the sum with the first term of the series.  

for (i = 2; i <= 7; i++) - Runs a loop to calculate and add terms from the 2nd to the 7th.  
sum = sum + (0.5 * pow(frac, i)); - Adds each term to the sum, multiplying by 0.5 and raising 'frac' to the power of 'i'.  

printf("Sum of the first 7 terms = %.6f\n", sum); - Prints the final result up to six decimal places.  
return 0; - Indicates successful program execution.
