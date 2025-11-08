Description:  
This program determines the day of the week on which 1st January falls for any given year.  
It calculates the total number of days from year 1 up to the previous year, taking leap years into account, and uses modular arithmetic to find the weekday.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf and scanf.  
int main() - Entry point of the program.  
int year, i, tdays = 0, day; - Declares integer variables:  
'year' to store user input,  
'i' for loop iteration,  
'tdays' to store the total day count, and  
'day' to store the calculated weekday code.  
printf("Enter the year: "); - Prompts the user to input a year.  
scanf("%d", &year); - Reads and stores the year entered by the user.  
for (i = 1; i < year; i++) - Loops through all the years from 1 up to (year - 1) to calculate total days passed.  

if ((i % 4 == 0 && i % 100 != 0) || (i % 400 == 0)) - Checks whether the current year 'i' is a leap year.  
tdays = tdays + 2; - Adds 2 days for each leap year since leap years contribute an extra day every 4 years (affecting weekday calculation).  
else tdays = tdays + 1; - Adds 1 day for each normal (non-leap) year.  

day = (1 + tdays) % 7; - Computes the weekday for 1st January of the given year using modulo 7,  
where 0 = Sunday, 1 = Monday, …, 6 = Saturday.  

printf("1st January %d is a ", year); - Displays the beginning of the output message.  

if (day == 0) printf("Sunday\n"); - Displays Sunday if remainder is 0.  
else if (day == 1) printf("Monday\n"); - Displays Monday.  
else if (day == 2) printf("Tuesday\n"); - Displays Tuesday.  
else if (day == 3) printf("Wednesday\n"); - Displays Wednesday.  
else if (day == 4) printf("Thursday\n"); - Displays Thursday.  
else if (day == 5) printf("Friday\n"); - Displays Friday.  
else if (day == 6) printf("Saturday\n"); - Displays Saturday.  

return 0; - Indicates successful program execution.
