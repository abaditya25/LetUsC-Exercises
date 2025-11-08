Description:  
This program determines the Zodiac sign of a person based on their birth date and month.  
It checks the user’s input against defined date ranges for each of the twelve Zodiac signs and displays the corresponding sign.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf and scanf.  
int main() - Entry point of the program.  
int day, month; - Declares integer variables to store the user's birth day and month.  

printf("Enter your birth month in number: "); - Prompts the user to enter the month number (1–12).  
scanf("%d", &month); - Reads and stores the input month.  

printf("Enter your birthday date: "); - Prompts the user to enter the day of birth.  
scanf("%d", &day); - Reads and stores the input day.  

The program then uses a series of conditional statements to determine the Zodiac sign:  

if ((month == 1 && day <= 19) || (month == 12 && day >= 22))  
→ Capricorn: December 22 – January 19.  

else if ((month == 1 && day >= 20) || (month == 2 && day <= 17))  
→ Aquarius: January 20 – February 17.  

else if ((month == 2 && day >= 18) || (month == 3 && day <= 19))  
→ Pisces: February 18 – March 19.  

else if ((month == 3 && day >= 20) || (month == 4 && day <= 19))  
→ Aries: March 20 – April 19.  

else if ((month == 4 && day >= 20) || (month == 5 && day <= 20))  
→ Taurus: April 20 – May 20.  

else if ((month == 5 && day >= 21) || (month == 6 && day <= 20))  
→ Gemini: May 21 – June 20.  

else if ((month == 6 && day >= 21) || (month == 7 && day <= 22))  
→ Cancer: June 21 – July 22.  

else if ((month == 7 && day >= 23) || (month == 8 && day <= 22))  
→ Leo: July 23 – August 22.  

else if ((month == 8 && day >= 23) || (month == 9 && day <= 22))  
→ Virgo: August 23 – September 22.  

else if ((month == 9 && day >= 23) || (month == 10 && day <= 22))  
→ Libra: September 23 – October 22.  

else if ((month == 10 && day >= 23) || (month == 11 && day <= 21))  
→ Scorpio: October 23 – November 21.  

else if ((month == 11 && day >= 22) || (month == 12 && day <= 21))  
→ Sagittarius: November 22 – December 21.  

else  
→ Invalid date handling if input doesn’t fit any valid date range.  

printf("Your Zodiac sign is ..."); - Displays the corresponding Zodiac sign.  
return 0; - Indicates successful program execution.
