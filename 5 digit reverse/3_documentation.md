Description:
 This program inputs a five-digit number from the user, and reverses it, If the user enters a non five-digit number, it prompts the user to enter a valid number.

Line-by-line explanation:
 #include<stdio.h>- Includes the standard input/output library for using printf and scanf.
 int main()- Entry point of the program.
 int n, rev = 0;- Declares integer variables: n for input and rev for storing the reversed number.
 printf("Enter a five digit number: ");- Prompts the user to enter a five-digit number.
 scanf("%d", &n);- Reads the integer input from the user and stores it in n.
 if (n >= 10000 && n <= 99999)- Checks whether the entered number is a valid five-digit number.
 while (n > 0)- Loop to extract digits from n until it becomes 0.
 rev = rev * 10 + (n % 10);- Adds the last digit of n to rev after shifting existing digits.
 n = n / 10;- Removes the last digit from n.
 printf("Reversed number = %d\n", rev);- Prints the reversed number.
 else {printf("Enter a valid five digit number.\n"); }- Handles invalid input.