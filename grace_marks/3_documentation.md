Description:  
This program calculates grace marks for students based on their class and the number of subjects they have failed.  
It provides a simple menu system with two options — one to calculate grace marks and one to exit the program.  
Grace marks are assigned according to predefined rules for First, Second, and Third class students.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library to use printf and scanf functions.  
int main() - Entry point of the program.  
int choice, fsubjects, gmarks; - Declares integer variables:  
'choice' for menu selection, 'fsubjects' for number of subjects failed, and 'gmarks' for calculated grace marks.  
char studentClass; - Declares a character variable to store the class input.  
while(1) - Creates an infinite loop so the menu repeats until the user exits.  
printf("\nMenu:\n"); - Displays the menu options.  
printf("1. Calculate Grace Marks\n"); - Menu option 1.  
printf("2. Exit\n"); - Menu option 2.  
printf("Enter your choice: "); scanf("%d",&choice); - Reads the user’s menu choice.  
switch(choice) - Switch statement to perform actions based on the chosen menu option.  
case 1: - Executes when the user selects “Calculate Grace Marks.”  
printf("Enter class (1 for First, 2 for Second, 3 for Third): "); - Prompts user for class type.  
scanf(" %c",&studentClass); - Reads class input as a character (e.g., '1', '2', '3').  
printf("Enter number of subjects failed: "); scanf("%d",&fsubjects); - Reads the number of subjects failed.  

if (studentClass=='1') - Checks if the student belongs to First class.  
If failed subjects > 3 → no grace marks; otherwise, grace = 5 marks per subject.  

else if (studentClass=='2') - Checks if the student belongs to Second class.  
If failed subjects > 2 → no grace marks; otherwise, grace = 4 marks per subject.  

else if (studentClass=='3') - Checks if the student belongs to Third class.  
If failed subjects > 1 → no grace marks; otherwise, grace = 5 marks total.  

else - Handles invalid class input.  
printf("Invalid class input.\n"); continue; - Informs user of invalid entry and restarts loop.  

if (gmarks == 0) printf("No grace marks for the student.\n"); - Displays message for no grace marks.  
else printf("The student gets %d grace marks.\n", gmarks); - Displays calculated grace marks.  
break; - Exits the switch-case after completion of option 1.  

case 2: - Executes when user chooses to exit.  
printf("Exiting the program.\n"); - Displays exit message.  

default: - Handles any invalid menu option input.  
printf("Invalid choice. Try again.\n"); - Prompts user to enter a valid choice.  
return 0; - Indicates successful program execution.
