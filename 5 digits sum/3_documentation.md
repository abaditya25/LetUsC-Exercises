Description:
 This program inputs a five-digit number from the user, and adds all its digits, If the user enters a non five-digit number, it prompts the user to enter a valid number.

Line-by-line explanation:
 #include <stdio.h>- Includes the standard input/output library.
 int main()- Entry point of the program.
 int n, sum = 0;- Declares integer variables: n for input and sum for storing sum of digits.
 printf("Enter a five digit number: ");- Prompts the user to enter a number.
 scanf("%d", &n);- Reads the integer input from the user.
 if (n>=10000 && n<=99999)- Checks if the entered number is five digits.
 while (n > 0)- Loop to extract each digit until n becomes 0.
 sum = sum + n % 10;- Adds the last digit of n to sum.
 n = n / 10;- Removes the last digit from n.
 printf("Sum of digits = %d\n", sum);- Prints the sum of the digits.
 else { printf("Enter a valid five digit number.\n"); }- Handles invalid input.