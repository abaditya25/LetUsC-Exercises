Description:  
This program calculates the area of a triangle using **Heron’s Formula**.  
It first checks if the given sides can form a valid triangle, and then applies the formula:  
Area = √[s × (s − a) × (s − b) × (s − c)]  
where s = (a + b + c) / 2 is the semi-perimeter.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for printf and scanf functions.  
#include <math.h> - Includes the math library to use the sqrt() function for square root calculation.  
int main() - Entry point of the program.  
float a, b, c, s, area; - Declares float variables for the three sides of the triangle, semi-perimeter (s), and area.  

printf("Enter the lengths of the three sides of the triangle:\n"); - Prompts the user to input side lengths.  
scanf("%f %f %f", &a, &b, &c); - Reads and stores the three side lengths entered by the user.  

if (a + b > c && a + c > b && b + c > a) - Checks the **triangle inequality condition** to verify that a triangle can exist with these sides.  
s = (a + b + c) / 2; - Calculates the semi-perimeter (half of the triangle’s perimeter).  
area = sqrt(s * (s - a) * (s - b) * (s - c)); - Applies Heron’s Formula to compute the area.  
printf("Area of the triangle = %.2f\n", area); - Displays the area rounded to two decimal places.  

else - Executes when the sides entered do not form a valid triangle.  
printf("Invalid triangle sides\n"); - Displays an error message indicating invalid side lengths.  

return 0; - Indicates successful program execution.
