Description:  
This program calculates the Body Mass Index (BMI) based on the user’s weight (in kilograms) and height (in meters).  
It then classifies the BMI value into different health categories such as Ideal, Underweight, Obese, etc.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf and scanf.  
int main() - Entry point of the program.  
float w, h, bmi; - Declares three float variables: 'w' for weight, 'h' for height, and 'bmi' for the Body Mass Index result.  
printf("Enter weight in kg: "); - Prompts the user to enter weight in kilograms.  
scanf("%f", &w); - Reads the user’s input for weight and stores it in variable 'w'.  
printf("Enter height in meters: "); - Prompts the user to enter height in meters.  
scanf("%f", &h); - Reads the user’s input for height and stores it in variable 'h'.  
bmi = w / (h * h); - Calculates BMI using the standard formula: BMI = weight / (height × height).  
printf("\nYour BMI is: %.2f\n", bmi); - Displays the calculated BMI value up to two decimal places.  
if (bmi < 15) - Checks if BMI is below 15 and prints the category as "Starvation".  
else if (bmi >= 15.1 && bmi <= 17.5) - Checks if BMI falls between 15.1 and 17.5, prints "Anorexic".  
else if (bmi >= 17.6 && bmi <= 18.5) - Checks if BMI is between 17.6 and 18.5, prints "Underweight".  
else if (bmi >= 18.6 && bmi <= 24.9) - Checks if BMI is within the healthy range, prints "Ideal".  
else if (bmi >= 25 && bmi <= 25.9) - Checks if BMI is slightly above normal, prints "Overweight".  
else if (bmi >= 30 && bmi <= 30.9) - Checks if BMI indicates obesity, prints "Obese".  
else if (bmi >= 40) - Checks if BMI is 40 or above, prints "Morbidly Obese".  
return 0; - Indicates successful program execution.
