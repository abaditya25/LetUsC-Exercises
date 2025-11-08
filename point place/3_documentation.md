Description:  
This program determines the position of a point in a 2D coordinate system based on its x and y coordinates.  
It checks whether the point lies on the origin, on the X-axis, on the Y-axis, or in any other quadrant.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf and scanf.  
int main() - Entry point of the program.  
int x, y; - Declares integer variables to store the x and y coordinates of the point.  

printf("Enter the coordinates of the point (x y): "); - Prompts the user to enter the coordinates.  
scanf("%d %d", &x, &y); - Reads and stores the input values for x and y.  

if (x == 0 && y == 0) - Checks if both x and y are zero, which means the point lies at the origin.  
printf("The point lies on the Origin\n"); - Displays that the point is at the origin.  

else if (y == 0) - Checks if y is zero and x is not, meaning the point lies on the X-axis.  
printf("The point lies on the X-Axis\n"); - Displays that the point is on the X-axis.  

else if (x == 0) - Checks if x is zero and y is not, meaning the point lies on the Y-axis.  
printf("The point lies on the Y-Axis\n"); - Displays that the point is on the Y-axis.  

else - Executes when the point is not on either axis or the origin.  
printf("The point does not lie on neither of the axes nor the origin\n"); - Displays that the point lies elsewhere (in a quadrant).  

return 0; - Indicates successful program execution.
