Description:  
This program converts temperature from Fahrenheit to Celsius.  
It takes the temperature in Fahrenheit as input and applies the standard conversion formula to calculate and display the equivalent temperature in Celsius.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for printf and scanf.  
int main() - Entry point of the program.  
float c, f; - Declares float variables: 'f' for Fahrenheit input and 'c' for Celsius output.  
printf("Enter the temperature in fahrenheit: "); - Prompts the user to enter a temperature in Fahrenheit.  
scanf("%f", &f); - Reads the input value and stores it in variable 'f'.  
c = (f - 32) * (5.0 / 9.0); - Converts Fahrenheit to Celsius using the formula:  
C = (F - 32) × 5/9  
printf("\nThe temp in celsius is: %.2f", c); - Displays the converted temperature in Celsius, formatted to two decimal places.  
return 0; - Indicates successful program execution.
