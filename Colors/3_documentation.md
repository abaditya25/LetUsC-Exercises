Description:  
This program converts RGB (Red, Green, Blue) color values to CMYK (Cyan, Magenta, Yellow, Black) format.  
The RGB model is used for digital screens, while CMYK is used in printing.  
The program uses mathematical formulas to compute CMYK values based on the RGB inputs.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for printf and scanf.  
int main() - Entry point of the program.  
float R, G, B; - Declares float variables to store the RGB color values (range 0–255).  
float C, M, Y, K; - Declares float variables for the resulting CMYK color components.  
float White; - Temporary variable to hold the maximum RGB value after normalization.  
printf("Enter RGB values (0 to 255):\n"); - Prompts the user to enter RGB values.  
printf("Red: "); scanf("%f", &R); - Reads the Red component.  
printf("Green: "); scanf("%f", &G); - Reads the Green component.  
printf("Blue: "); scanf("%f", &B); - Reads the Blue component.  
if (R == 0 && G == 0 && B == 0) - Checks for the special case of black color (all RGB values are 0).  
C = M = Y = 0; K = 1; - Sets CMY components to 0 and K to 1 for black.  
else - Executes if at least one RGB value is non-zero.  
float r = R / 255.0; float g = G / 255.0; float b = B / 255.0; - Normalizes RGB values to a 0–1 scale.  
if (r > g && r > b) White = r; - Finds the maximum value among r, g, and b (the “white” component).  
else if (g > b) White = g; else White = b; - Determines White correctly based on which value is largest.  
C = (White - r) / White; - Calculates Cyan component.  
M = (White - g) / White; - Calculates Magenta component.  
Y = (White - b) / White; - Calculates Yellow component.  
K = 1 - White; - Calculates Black component.  
printf("CMYK Values:\n"); - Displays a header for output.  
printf("Cyan: %.2f\n", C); - Prints the Cyan value with two decimal precision.  
printf("Magenta: %.2f\n", M); - Prints the Magenta value.  
printf("Yellow: %.2f\n", Y); - Prints the Yellow value.  
printf("Black: %.2f\n", K); - Prints the Black component.  
return 0; - Indicates successful program execution.
