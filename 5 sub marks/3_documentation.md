Description:  
This program accepts marks for five subjects, calculates the total and the percentage, and displays the results.  
If any entered marks are invalid (less than 0 or greater than 100), it prompts the user with an error message.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf and scanf.  
int main() - Entry point of the program.  
int s1, s2, s3, s4, s5, total; float percent; - Declares integer variables for marks and total, and a float for percentage.  
printf("Enter marks in subject 1: "); - Prompts the user to enter marks for subject 1.  
scanf("%d", &s1); - Reads the input for subject 1.  
(Similarly repeated for subjects 2 to 5.)  
if (s1 > 100 || s2 > 100 || s3 > 100 || s4 > 100 || s5 > 100 || s1 < 0 || s2 < 0 || s3 < 0 || s4 < 0 || s5 < 0) -  
Checks whether any entered marks are outside the valid range (0–100).  
printf("Marks should be between 0 and 100\n"); - Displays error if any mark is invalid.  
else - Executes the block if all marks are valid.  
total = s1 + s2 + s3 + s4 + s5; - Calculates the total marks.  
percent = (total / 500.0) * 100; - Calculates the percentage out of 500 total marks.  
printf("Total marks = %d\n", total); - Displays the total marks.  
printf("Percentage = %.2f\n", percent); - Displays the percentage up to two decimal places.  
return 0; - Indicates successful program execution.
