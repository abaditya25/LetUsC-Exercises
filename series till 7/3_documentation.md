Description:  
This program calculates the sum of the mathematical series:  
S = 1/1! + 2/2! + 3/3! + ... + 7/7!  
It uses nested loops to compute the factorial for each term and adds the result to the running total of the series.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf.  
int main() - Entry point of the program.  
int i, j; - Declares integer variables used as loop counters for the outer and inner loops.  
double sum = 0.0; - Initializes a double variable to store the cumulative sum of the series.  

for (i = 1; i <= 7; i++) - Outer loop runs from 1 to 7 to calculate each term of the series.  
long factorial = 1; - Initializes factorial as 1 for each iteration.  

for (j = 1; j <= i; j++) - Inner loop calculates the factorial of 'i'.  
factorial = factorial * j; - Multiplies successive integers to compute i!.  

sum = sum + (double)i / factorial; - Converts 'i' to double for accurate division and adds (i / i!) to the cumulative sum.  

After all iterations, the variable 'sum' contains the total value of the series.  
printf("Sum of the series is: %.4f\n", sum); - Displays the final sum rounded to four decimal places.  

return 0; - Indicates successful program execution.
