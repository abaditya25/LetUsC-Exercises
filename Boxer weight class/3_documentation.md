Description:  
This program classifies a boxer into different weight categories based on their weight in pounds.  
It uses conditional statements to determine the correct boxing class such as Flyweight, Bantamweight, Featherweight, Middleweight, or Heavyweight.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library to use printf and scanf.  
int main() - Entry point of the program.  
int weight; - Declares an integer variable 'weight' to store the boxer's weight.  
printf("Enter the weight of the boxer (in pounds): "); - Prompts the user to input the boxer's weight.  
scanf("%d", &weight); - Reads the weight entered by the user and stores it in 'weight'.  
if (weight < 115) - Checks if the weight is less than 115 pounds; if true, prints "Flyweight".  
printf("Boxer class: Flyweight\n"); - Displays the boxer's category as Flyweight.  
else if (weight >= 115 && weight <= 121) - Checks if the weight is between 115 and 121 pounds inclusive; prints "Bantamweight".  
else if (weight >= 122 && weight <= 153) - Checks if the weight is between 122 and 153 pounds; prints "Featherweight".  
else if (weight >= 154 && weight <= 189) - Checks if the weight is between 154 and 189 pounds; prints "Middleweight".  
else - Executes if the weight is above 189 pounds.  
printf("Boxer class: Heavyweight\n"); - Displays the category as Heavyweight.  
return 0; - Indicates successful program execution.
