Description:  
This program calculates and displays all six trigonometric ratios — sin, cos, tan, cosec, sec, and cot — for a given angle in degrees.  
It converts the angle from degrees to radians before using trigonometric functions from the math library.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for printf and scanf.  
#include <math.h> - Includes the math library for trigonometric functions (sin, cos, tan).  
int main() - Entry point of the program.  
float deg, rad; - Declares float variables for angle in degrees and radians.  

printf("Enter angle in degrees: "); - Prompts the user to input an angle in degrees.  
scanf("%f", &deg); - Reads and stores the input angle.  

rad = deg * (3.141 / 180.0); - Converts the given angle from degrees to radians, as math.h functions use radians.  

printf("\nTrigonometric ratios for %.2f degrees:\n", deg); - Prints the given angle and a heading for the results.  
printf("sin theta   = %.4f\n", sin(rad)); - Calculates and prints sine of the angle.  
printf("cos theta   = %.4f\n", cos(rad)); - Calculates and prints cosine of the angle.  
printf("tan theta   = %.4f\n", tan(rad)); - Calculates and prints tangent of the angle.  

if (sin(rad) != 0) - Checks if sin value is non-zero to avoid division by zero.  
printf("cosec theta = %.4f\n", 1 / sin(rad)); - Prints cosecant (reciprocal of sine).  
else printf("cosec theta = undefined\n"); - Handles cases where sine is zero.  

if (cos(rad) != 0) - Checks if cosine value is non-zero.  
printf("sec theta   = %.4f\n", 1 / cos(rad)); - Prints secant (reciprocal of cosine).  
else printf("sec theta   = undefined\n"); - Handles cases where cosine is zero.  

if (tan(rad) != 0) - Checks if tangent value is non-zero.  
printf("cot theta   = %.4f\n", 1 / tan(rad)); - Prints cotangent (reciprocal of tangent).  
else printf("cot theta   = undefined\n"); - Handles cases where tangent is zero.  

return 0; - Indicates successful program execution.
