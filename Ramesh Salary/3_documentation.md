Description:  
This program calculates the **gross salary** of an employee named Ramesh based on his basic salary.  
It computes Dearness Allowance (DA) and House Rent Allowance (HRA) as fixed percentages of the basic salary, then adds them to get the gross salary.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library to use printf and scanf.  
int main() - Entry point of the program.  
float basic_salary, da, hra, gross_salary; - Declares float variables:  
'basic_salary' stores the basic pay,  
'da' stores the Dearness Allowance,  
'hra' stores the House Rent Allowance,  
'gross_salary' stores the final total salary.  

printf("Enter Ramesh's basic salary: "); - Prompts the user to enter the employee’s basic salary.  
scanf("%f", &basic_salary); - Reads and stores the basic salary value entered by the user.  

da = 0.40 * basic_salary; - Calculates Dearness Allowance as 40% of basic salary.  
hra = 0.20 * basic_salary; - Calculates House Rent Allowance as 20% of basic salary.  
gross_salary = basic_salary + da + hra; - Calculates Gross Salary by adding basic salary, DA, and HRA.  

printf("\nDA: %.2f", da); - Displays the DA value with two decimal precision.  
printf("\nHRA: %.2f", hra); - Displays the HRA value with two decimal precision.  
printf("\nGross Salary: %.2f\n", gross_salary); - Displays the Gross Salary, formatted to two decimal places.  

return 0; - Indicates successful program execution.
