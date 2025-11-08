Description:  
This program checks whether a given point lies inside, on, or outside a circle.  
The circle is defined by its center coordinates (x, y) and radius (r).  
The program uses the distance formula to compare the point’s distance from the center with the radius.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library to use printf and scanf.  
#include <math.h> - Includes the math library for mathematical functions like sqrt() and pow().  
int main() - Entry point of the program.  
float x, y, r, x1, y1, distance; - Declares float variables:  
x, y → center of the circle,  
r → radius of the circle,  
x1, y1 → coordinates of the point to check,  
distance → distance between the point and the circle’s center.  
printf("Enter the center of the circle (x y): "); - Prompts the user to input the circle’s center coordinates.  
scanf("%f %f", &x, &y); - Reads the x and y coordinates of the center.  
printf("Enter the radius of the circle: "); - Prompts the user to input the radius.  
scanf("%f", &r); - Reads the radius value.  
printf("Enter the point to check (x1 y1): "); - Prompts the user to enter the coordinates of the point.  
scanf("%f %f", &x1, &y1); - Reads the coordinates of the point.  
distance = sqrt(pow(x1 - x, 2) + pow(y1 - y, 2)); - Calculates the distance between the point and the center using the distance formula √((x₁−x)² + (y₁−y)²).  
if (distance < r) - Checks if the point is closer to the center than the radius; prints “Inside the circle.”  
else if (distance == r) - Checks if the distance equals the radius; prints “On the circle.”  
else - If the distance is greater than the radius; prints “Outside the circle.”  
return 0; - Indicates successful program execution.
