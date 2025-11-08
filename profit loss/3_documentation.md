Description:  
This program calculates whether a transaction results in a profit, a loss, or neither.  
It takes the cost price (CP) and selling price (SP) as inputs from the user and determines the difference to find the result.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf and scanf.  
int main() - Entry point of the program.  
float cp, sp, amount; - Declares float variables:  
'cp' for cost price, 'sp' for selling price, and 'amount' to store the profit or loss value.  

printf("Enter the Cost Price: "); - Prompts the user to enter the cost price of the item.  
scanf("%f", &cp); - Reads the cost price input.  

printf("Enter the Selling Price: "); - Prompts the user to enter the selling price of the item.  
scanf("%f", &sp); - Reads the selling price input.  

if (sp > cp) - Checks if the selling price is greater than the cost price.  
amount = sp - cp; - Calculates the profit amount.  
printf("Profit of Rs. %.2f\n", amount); - Displays the profit value formatted to two decimal places.  

else if (cp > sp) - Executes when cost price is greater than selling price (indicating a loss).  
amount = cp - sp; - Calculates the loss amount.  
printf("Loss of Rs. %.2f\n", amount); - Displays the loss value formatted to two decimal places.  

else - Executes when cost price equals selling price.  
printf("No profit, no loss.\n"); - Displays that there is neither profit nor loss.  

return 0; - Indicates successful program execution.
