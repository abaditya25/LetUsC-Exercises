Description:  
This program calculates the overtime pay for 10 employees based on the number of hours they worked.  
If an employee works more than 40 hours, each extra hour is considered overtime and is paid at a rate of Rs. 12 per hour.  
The program uses a while loop to process overtime details for all 10 employees.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for printf and scanf.  
int main() - Entry point of the program.  
int i = 1, hours, overtime_hours; - Declares integer variables:  
'i' for the employee counter,  
'hours' to store total hours worked, and  
'overtime_hours' to store the number of hours worked beyond 40.  
float overtime_pay; - Declares a float variable for storing calculated overtime pay.  

while (i <= 10) - Loop runs 10 times, once for each employee.  
printf("Enter hours worked by employee %d: ", i); - Prompts the user to enter hours worked by employee i.  
scanf("%d", &hours); - Reads and stores the number of hours worked.  

if (hours > 40) - Checks if the employee has worked more than 40 hours.  
overtime_hours = hours - 40; - Calculates extra hours beyond 40.  
overtime_pay = overtime_hours * 12.0; - Calculates overtime pay at Rs. 12 per extra hour.  

else - Executes if the employee did not work overtime.  
overtime_hours = 0; - Sets overtime hours to zero.  
overtime_pay = 0; - No overtime pay assigned.  

printf("Employee %d overtime pay = Rs %.2f\n", i, overtime_pay); - Prints the overtime pay for each employee with two decimal precision.  
i++; - Increments the employee counter and proceeds to the next iteration.  

return 0; - Indicates successful program execution.
