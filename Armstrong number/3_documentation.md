Description:  
This program prints all Armstrong numbers between 1 and 500.  
An Armstrong number is a number that is equal to the sum of the cubes of its digits.  
For example, 153 = 1³ + 5³ + 3³.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf.  
int main() - Entry point of the program.  
int num, original, rem, sum; - Declares integer variables:  
'num' for looping through numbers, 'original' for storing temporary values, 'rem' for remainders, and 'sum' for storing the sum of cubes of digits.  
printf("Armstrong numbers between 1 and 500 are:\n"); - Prints a heading message.  
num = 1; - Initializes num to 1 to start checking from the first number.  
while(num <= 500) - Loop runs from 1 to 500 to check each number.  
original = num; - Stores the current number in 'original' for manipulation.  
sum = 0; - Initializes sum to 0 before checking the number.  
while(original > 0) - Extracts digits of the number one by one.  
rem = original % 10; - Finds the last digit of the number.  
sum = sum + (rem * rem * rem); - Adds the cube of the digit to 'sum'.  
original = original / 10; - Removes the last digit from 'original'.  
if(sum == num) - Checks whether the sum of cubes equals the original number.  
printf("%d\n", num); - Prints the number if it is an Armstrong number.  
num++; - Moves to the next number.  
return 0; - Indicates successful program execution.
