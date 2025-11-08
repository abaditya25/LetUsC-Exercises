Description:  
This program calculates and displays the projected population growth over a span of 10 years.  
It assumes an initial population of 100,000 and applies a fixed annual growth rate of 10%.  
For each year, the new population is calculated and printed in a tabular format.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for printf.  
int main() - Entry point of the program.  
float population = 100000, rate = 10.0; - Initializes variables:  
'population' stores the starting population value,  
'rate' represents the fixed annual percentage increase.  
int year; - Declares an integer variable to keep track of the current year in the loop.  

printf("Year  Population\n"); - Prints a header for displaying results in a table format.  

for (year = 1; year <= 10; year++) - Starts a loop to calculate and display population for each year up to 10 years.  
population = population + (population * rate / 100); - Increases the population by 10% for each year using the formula:  
New Population = Current Population + (Current Population × Rate / 100).  
printf("%d\t%.0f\n", year, population); - Prints the year number and population, rounded to the nearest whole number using %.0f.  

After all iterations, the program displays projected populations for years 1 through 10.  
return 0; - Indicates successful program execution.
