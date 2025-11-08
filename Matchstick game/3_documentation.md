Description:  
This program simulates a simple matchstick game between the user and the computer.  
The game starts with 21 matchsticks. Each player can pick between 1 and 4 matchsticks per turn.  
The player forced to pick the last matchstick loses. The computer uses a winning strategy to ensure victory.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for printf and scanf.  
int main() - Entry point of the program.  
int ms = 21, u, c; - Declares and initializes 'ms' to 21 (total matchsticks).  
'u' stores the user’s choice, and 'c' stores the computer’s choice.  
while (ms > 1) - Runs the game loop until only one matchstick remains.  
printf("Pick 1-4: "); - Prompts the user to pick between 1 and 4 matchsticks.  
scanf("%d", &u); - Reads the user’s input and stores it in variable 'u'.  
if (u >= 1 && u <= 4) - Validates that the user’s input is within the allowed range.  
ms = ms - u; - Subtracts the user’s picked matchsticks from the total count.  
if (ms > 1) - Checks if more than one matchstick remains.  
c = 5 - u; - Calculates the computer’s move to ensure the total picked in one round is always 5.  
ms = ms - c; - Subtracts the computer’s matchsticks from the total.  
printf("Comp picks %d, left=%d\n", c, ms); - Displays how many matchsticks the computer picked and how many remain.  
Loop repeats until only one matchstick is left.  
if (ms == 1) printf("You lose.\n"); - When one matchstick remains, user is forced to take it, hence they lose.  
return 0; - Indicates successful program execution.
