Description:  
This program checks whether a triangle is valid or not based on its three interior angles.  
A triangle is valid only if the sum of its three angles equals 180° and each angle is greater than 0°.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf and scanf.  
int main() - Entry point of the program.  
int a1, a2, a3, sum; - Declares integer variables for the three angles and their total sum.  

printf("Enter the first angle: "); - Prompts the user to enter the first angle.  
scanf("%d", &a1); - Reads and stores the first angle.  

printf("Enter the second angle: "); - Prompts the user to enter the second angle.  
scanf("%d", &a2); - Reads and stores the second angle.  

printf("Enter the third angle: "); - Prompts the user to enter the third angle.  
scanf("%d", &a3); - Reads and stores the third angle.  

sum = a1 + a2 + a3; - Calculates the total sum of the three angles.  

if (sum == 180 && a1 > 0 && a2 > 0 && a3 > 0) - Checks two conditions:  
1️. The sum of all angles equals 180° (angle sum property of a triangle).  
2️. Each angle is positive.  
If both are true, the triangle is valid.  
printf("The triangle is valid.\n"); - Displays that the triangle is valid.  

else - Executes if any condition fails.  
printf("The triangle is NOT valid.\n"); - Displays that the triangle is invalid.  

return 0; - Indicates successful program execution.
