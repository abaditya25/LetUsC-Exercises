Description:  
This program determines whether three given points in a 2D plane lie on the same straight line (are collinear) or not.  
It uses the area-of-triangle method — if the area formed by the three points is zero, the points are collinear.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for printf and scanf functions.  
int main() - Entry point of the program.  
int x1, y1, x2, y2, x3, y3, res; - Declares integer variables for the coordinates of the three points and an integer variable 'res' for storing the result.  
printf("Enter coordinates of point 1 (x1 y1): "); - Prompts the user to enter coordinates of the first point.  
scanf("%d %d", &x1, &y1); - Reads the x and y coordinates of point 1.  
printf("Enter coordinates of point 2 (x2 y2): "); - Prompts the user to enter coordinates of the second point.  
scanf("%d %d", &x2, &y2); - Reads the x and y coordinates of point 2.  
printf("Enter coordinates of point 3 (x3 y3): "); - Prompts the user to enter coordinates of the third point.  
scanf("%d %d", &x3, &y3); - Reads the x and y coordinates of point 3.  
res = x1*(y2 - y3) + x2*(y3 - y1) + x3*(y1 - y2); - Applies the determinant formula derived from the area of a triangle.  
If the result is zero, it means the area of the triangle is zero — hence, all three points lie on a straight line.  
if (res == 0) - Checks if the computed value is zero.  
printf("The three points lie on the same straight line.\n"); - Displays that the points are collinear.  
else - Executes when res is not zero.  
printf("The three points do NOT lie on the same straight line.\n"); - Displays that the points are not collinear.  
return 0; - Indicates successful program execution.
