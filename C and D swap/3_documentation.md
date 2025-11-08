Description:  
This program swaps the values of two integer variables, C and D, using a temporary variable.  
After the swap, the value of C becomes D and the value of D becomes C.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf and scanf.  
int main() - Entry point of the program.  
int C, D, temp; - Declares three integer variables: 'C' and 'D' for user input and 'temp' as a temporary storage variable.  
printf("Enter the value of C: "); - Prompts the user to enter a value for variable C.  
scanf("%d", &C); - Reads and stores the input value into variable C.  
printf("Enter the value of D: "); - Prompts the user to enter a value for variable D.  
scanf("%d", &D); - Reads and stores the input value into variable D.  
temp = C; - Stores the value of C in the temporary variable 'temp'.  
C = D; - Assigns the value of D to C.  
D = temp; - Assigns the value of 'temp' (original C) to D, completing the swap.  
printf("\nThe value of C is: %d", C); - Displays the new value of C after swapping.  
printf("\nThe value of D is: %d", D); - Displays the new value of D after swapping.  
return 0; - Indicates successful program execution.
