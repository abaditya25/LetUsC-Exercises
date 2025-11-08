Description:  
This program calculates the compound interest for 10 different sets of inputs.  
For each set, the user provides the principal amount, annual interest rate, number of years, and number of times the interest is compounded per year.  
The program then calculates and displays the final amount after compound interest is applied.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for printf and scanf.  
#include <math.h> - Includes the math library for the pow() function used in compound interest calculation.  
int main() - Entry point of the program.  
float p, r, a; - Declares float variables for principal amount, interest rate, and final amount.  
int n, q; - Declares integer variables for number of years and number of times interest compounds per year.  
for (int i = 1; i <= 10; i++) - Loop runs 10 times to process 10 separate input sets.  
printf("\nSet %d:\n", i); - Displays the current set number to separate each calculation.  
printf("Enter principal amount: "); - Prompts the user to input the principal amount.  
scanf("%f", &p); - Reads the principal amount entered by the user.  
printf("Enter annual interest rate in %%: "); - Prompts for the annual interest rate. (%% is used to print a single % sign.)  
scanf("%f", &r); - Reads the interest rate.  
printf("Enter number of years: "); - Prompts the user to enter how many years the money is invested for.  
scanf("%d", &n); - Reads the number of years.  
printf("Enter number of times interest compounds per year: "); - Prompts for the compounding frequency per year.  
scanf("%d", &q); - Reads the number of compoundings per year.  
float rate = r / 100; - Converts percentage interest rate to a decimal value.  
a = p * pow((1 + rate / q), n * q); - Calculates the final amount using the compound interest formula:  
A = P * (1 + r/n)^(n*t)  
printf("Final amount after %d years = %.2f\n", n, a); - Prints the calculated final amount with two decimal precision.  
return 0; - Indicates successful program execution.

