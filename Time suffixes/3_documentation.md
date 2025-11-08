Description:  
This program displays all 24 hours of the day in the standard 12-hour clock format with appropriate “AM,” “PM,” “Midnight,” and “Noon” labels.  
It uses conditional statements to correctly represent each hour in a user-friendly time format.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library to use printf.  
int main() - Entry point of the program.  
int hour; - Declares an integer variable to represent the hour value.  

for (hour = 0; hour < 24; hour++) - A loop that iterates through all 24 hours of the day (0 to 23).  

if (hour == 0) - Checks if the current hour is 0 (midnight).  
printf("12 Midnight\n"); - Prints “12 Midnight” for hour 0.  

else if (hour == 12) - Checks if the current hour is 12 (noon).  
printf("12 Noon\n"); - Prints “12 Noon” for hour 12.  

else if (hour < 12) - Handles hours from 1 to 11.  
printf("%d AM\n", hour); - Prints hours in AM format.  

else - Handles hours from 13 to 23.  
printf("%d PM\n", hour - 12); - Converts 24-hour format to 12-hour by subtracting 12 and appending “PM.”  

The loop continues until all 24 hours are displayed in proper 12-hour notation.  
return 0; - Indicates successful program execution.
