Description:  
This program inputs an integer from the user and displays its absolute value.  
If the number entered is negative, it multiplies it by -1 to convert it into a positive value.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf and scanf.  
int main() - Entry point of the program.  
int n, abs; - Declares two integer variables: 'n' for user input and 'abs' for storing the absolute value.  
printf("Enter a number: "); - Prompts the user to enter a number.  
scanf("%d",&n); - Reads the integer input and stores it in variable n.  
if (n < 0) - Checks whether the entered number is negative.  
abs = -n; - Converts the negative number to a positive value by multiplying it with -1.  
else - Executes when the number is not negative.  
abs = n; - Stores the positive number directly into the variable abs.  
printf("Absolute value: %d\n", abs); - Prints the absolute value of the entered number.  
return 0; - Indicates successful program execution.
