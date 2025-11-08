Description:  
This program converts Cartesian coordinates (x, y) into Polar coordinates (r, φ).  
It calculates the radius (r) using the distance formula and the angle (φ) using the arctangent function from the math library.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for printf and scanf functions.  
#include <math.h> - Includes the math library for using mathematical functions like sqrt() and atan2().  
int main() - Entry point of the program.  
float x, y, r, phi; - Declares float variables for x and y coordinates, r (radius), and phi (angle).  
printf("Enter the x and y coordinates:\n"); - Prompts the user to enter the x and y coordinates.  
scanf("%f %f", &x, &y); - Reads two floating-point values and stores them in x and y.  
r = sqrt(x * x + y * y); - Calculates the distance from the origin using the formula √(x² + y²).  
phi = atan2(y, x); - Calculates the angle (in radians) using the two-argument arctangent function atan2().  
printf("Polar Coordinates:\n"); - Displays a heading for the result.  
printf("r = %.2f\n", r); - Prints the value of r rounded to two decimal places.  
printf("phi = %.2f\n", phi); - Prints the angle phi (in radians) rounded to two decimal places.  
return 0; - Indicates successful program execution.
