Description:  
This program prints the ASCII values of characters from 0 to 255.  
It displays each integer value along with its corresponding ASCII character.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf.  
int main() - Entry point of the program.  
int i; - Declares an integer variable 'i' used for looping through ASCII values.  
printf("ASCII values and their characters:\n"); - Prints a heading message for clarity.  
i = 0; - Initializes the variable 'i' to 0, the first ASCII value.  
while (i <= 255) - Runs a loop from 0 to 255 to cover all ASCII characters.  
printf("%d -> %c\n", i, i); - Prints the numeric value 'i' and its corresponding character representation.  
i++; - Increments 'i' to move to the next ASCII value.  
return 0; - Indicates successful execution of the program.
