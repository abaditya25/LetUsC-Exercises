Description:  
This program converts the distance between two cities given in kilometers into meters, feet, inches, and centimeters.  
It uses simple mathematical conversions to display the equivalent distances in different units.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for printf and scanf functions.  
int main() - Entry point of the program.  
float km, m, ft, inch, cm; - Declares float variables to store distances in different units.  
printf("Enter distance between two cities in km: "); - Prompts the user to enter the distance in kilometers.  
scanf("%f", &km); - Reads the distance entered by the user and stores it in 'km'.  
m = km * 1000; - Converts kilometers to meters (1 km = 1000 meters).  
cm = m * 100; - Converts meters to centimeters (1 m = 100 cm).  
inch = m * 39.37; - Converts meters to inches (1 m = 39.37 inches).  
ft = m * 3.281; - Converts meters to feet (1 m = 3.281 feet).  
printf("\nDistance in meters: %.2f", m); - Prints the distance in meters with two decimal precision.  
printf("\nDistance in feet: %.2f", ft); - Prints the distance in feet.  
printf("\nDistance in inches: %.2f", inch); - Prints the distance in inches.  
printf("\nDistance in centimeters: %.2f", cm); - Prints the distance in centimeters.  
return 0; - Indicates successful program execution.
