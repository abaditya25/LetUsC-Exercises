Description:  
This program calculates the area and perimeter of a rectangle, as well as the area and circumference of a circle.  
It takes user input for the rectangle’s length and breadth, and for the circle’s radius, then applies standard geometric formulas to compute the results.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library to use printf and scanf.  
int main() - Entry point of the program.  
int l, b, ra, rp; - Declares integer variables for rectangle dimensions, area (ra), and perimeter (rp).  
float r, ca, cc; - Declares float variables for circle radius (r), area (ca), and circumference (cc).  

printf("Enter the length of rectangle: "); - Prompts the user to enter the rectangle’s length.  
scanf("%d", &l); - Reads and stores the length value.  
printf("Enter the breadth of rectangle: "); - Prompts for the rectangle’s breadth.  
scanf("%d", &b); - Reads and stores the breadth value.  
printf("Enter the radius of circle: "); - Prompts the user to enter the circle’s radius.  
scanf("%f", &r); - Reads and stores the radius value.  

ra = l * b; - Calculates the area of the rectangle (Area = length × breadth).  
rp = 2 * (l + b); - Calculates the perimeter of the rectangle (Perimeter = 2 × (length + breadth)).  
ca = 3.14 * r * r; - Calculates the area of the circle (Area = π × r²).  
cc = 2 * 3.14 * r; - Calculates the circumference of the circle (Circumference = 2 × π × r).  

printf("\nThe area of rectangle is: %d", ra); - Displays the area of the rectangle.  
printf("\nThe perimeter of rectangle is: %d", rp); - Displays the perimeter of the rectangle.  
printf("\nThe area of circle is: %.2f", ca); - Displays the area of the circle rounded to two decimals.  
printf("\nThe circumference of circle is: %.2f", cc); - Displays the circumference of the circle rounded to two decimals.  

return 0; - Indicates successful program execution.
