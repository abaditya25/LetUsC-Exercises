Description:  
This program calculates the Wind Chill Factor (WCF) based on the air temperature and wind speed using the standard formula.  
The wind chill factor represents the effective temperature felt on exposed skin due to the combination of wind and cold.

Formula used:  
WCF = 35.74 + 0.6215*T + (0.4275*T − 35.75) * (V^0.16)  
where,  
T = air temperature (in °F)  
V = wind speed (in mph)

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library to use printf and scanf.  
#include <math.h> - Includes the math library for using the pow() function to raise values to a power.  
int main() - Entry point of the program.  
float t, v, wcf; - Declares float variables for temperature (t), wind speed (v), and wind chill factor (wcf).  

printf("Enter the air temperature (in Fahrenheit): "); - Prompts the user to enter the air temperature.  
scanf("%f", &t); - Reads and stores the entered air temperature.  

printf("Enter the wind speed (in mph): "); - Prompts the user to enter the wind speed.  
scanf("%f", &v); - Reads and stores the wind speed.  

wcf = 35.74 + 0.6215 * t + (0.4275 * t - 35.75) * pow(v, 0.16); -  
Calculates the wind chill factor using the given formula and the pow() function for exponentiation.  

printf("The Wind Chill Factor (WCF) is: %.2f degrees fahrenheit\n", wcf); -  
Displays the calculated wind chill factor rounded to two decimal places.  

return 0; - Indicates successful program execution.
