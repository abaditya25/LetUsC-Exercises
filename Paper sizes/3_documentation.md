Description:  
This program prints the standard paper sizes from A0 to A8 in millimeters.  
It starts from the dimensions of A0 paper (1189 mm × 841 mm) and successively calculates the next sizes by swapping length and width, then halving the previous length.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library to use printf.  
int main() - Entry point of the program.  
int l = 1189, w = 841, t; - Declares and initializes variables:  
'l' for length, 'w' for width, and 't' as a temporary variable used for swapping values.  

printf("Paper sizes A0 to A8:\n"); - Displays a heading for the output.  

for (int i = 0; i <= 8; i++) - Loop runs from i = 0 to 8 to display paper sizes A0 through A8.  
printf("A%d: %d mm x %d mm\n", i, l, w); - Prints the current paper size label and its dimensions.  

t = l; - Stores the current length in temporary variable t.  
l = w; - Assigns the width of the current paper to be the new length for the next paper size.  
w = t / 2; - Halves the previous length to get the new width for the next paper size.  

After every iteration, the program updates l and w for the next smaller size.  
return 0; - Indicates successful program execution.
