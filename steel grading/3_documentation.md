Description:  
This program determines the grade of steel based on three parameters — hardness, carbon content, and tensile strength.  
It evaluates multiple conditions and assigns a grade according to a predefined set of quality criteria.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf and scanf.  
int main() - Entry point of the program.  
int hardness, tensile; - Declares integer variables for hardness and tensile strength.  
float carbon; - Declares a float variable for carbon content.  

printf("Enter hardness: "); - Prompts the user to enter hardness value.  
scanf("%d", &hardness); - Reads and stores the hardness value.  
printf("Enter carbon content: "); - Prompts the user to enter carbon content.  
scanf("%f", &carbon); - Reads and stores the carbon content.  
printf("Enter tensile strength: "); - Prompts the user to enter tensile strength.  
scanf("%d", &tensile); - Reads and stores the tensile strength.  

int cond1 = (hardness > 50); - Condition 1: checks if hardness is greater than 50.  
int cond2 = (carbon < 0.7); - Condition 2: checks if carbon content is less than 0.7.  
int cond3 = (tensile > 5600); - Condition 3: checks if tensile strength is greater than 5600.  

if (cond1 && cond2 && cond3) - All three conditions satisfied → Grade 10.  
printf("Grade: 10");  

else if (cond1 && cond2) - If only hardness and carbon conditions are met → Grade 9.  
printf("Grade: 9");  

else if (cond2 && cond3) - If only carbon and tensile conditions are met → Grade 8.  
printf("Grade: 8");  

else if (cond1 && cond3) - If only hardness and tensile conditions are met → Grade 7.  
printf("Grade: 7");  

else if (cond1 || cond2 || cond3) - If any one condition is satisfied → Grade 6.  
printf("Grade: 6");  

else - If none of the conditions are satisfied → Grade 5.  
printf("Grade: 5");  

return 0; - Indicates successful program execution.
