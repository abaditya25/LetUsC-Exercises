Description:  
This is a menu-driven program that performs three mathematical operations:  
1. Calculates the factorial of a number  
2. Checks whether a number is prime or not  
3. Determines whether a number is odd or even  
The program continues to display the menu until the user chooses to exit.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for printf and scanf.  
int main() - Entry point of the program.  
int choice, num, fact, i; - Declares integer variables:  
'choice' for menu selection, 'num' for user input number, 'fact' for factorial result, and 'i' as a loop counter.  
while(1) - Creates an infinite loop so the menu repeats until the user exits.  

printf("\nMenu:\n"); - Prints menu options on the screen.  
printf("1. Factorial of a number\n");  
printf("2. Prime or not\n");  
printf("3. Odd or even\n");  
printf("4. Exit\n"); - Displays all available operations.  
printf("Enter your choice: "); scanf("%d", &choice); - Reads user’s choice.  

switch(choice) - Switch statement handles different operations based on user input.  

case 1: - Factorial operation.  
Prompts for input number using printf and scanf.  
Initializes fact = 1; then uses a for loop from 1 to num to calculate factorial by multiplying fact *= i.  
Prints the result using printf("Factorial of %d is %d\n", num, fact);  
break; - Exits the case.  

case 2: - Prime number check.  
Prompts for input number.  
Uses a for loop from 2 to num/2 to check divisibility.  
If divisible, prints “not a prime number” and breaks the loop.  
If no divisors found, prints “is a prime number.”  
break; - Exits the case.  

case 3: - Odd or Even check.  
Prompts user to input a number.  
If num % 2 == 0, prints that it’s even; otherwise, prints that it’s odd.  
break; - Exits the case.  

case 4: - Exit option.  
Prints exit message and terminates the program using return 0;  

default: - Handles invalid input cases.  
Prints “Invalid choice! Please try again.”  
Loop continues to re-display the menu.  

return 0; - Indicates successful program execution.
