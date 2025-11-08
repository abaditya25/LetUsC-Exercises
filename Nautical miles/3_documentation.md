Description:  
This program calculates the distance between two points on Earth, given their latitudes and longitudes in degrees.  
It uses the spherical law of cosines to find the great-circle distance between two locations and outputs the result in nautical miles.

Line-by-line explanation:  
#include <stdio.h> - Includes the standard input/output library for using printf and scanf.  
#include <math.h> - Includes the math library for trigonometric and cosine functions.  
int main() - Entry point of the program.  
float L1, L2, G1, G2; - Declares float variables to store the latitudes and longitudes of both locations (in degrees).  
double nm; - Declares a double variable to store the computed distance in nautical miles.  

printf("Enter latitude L1 and longitude G1 of the first location in degrees:\n"); - Prompts the user for the first location.  
scanf("%f %f", &L1, &G1); - Reads the latitude and longitude values of the first point.  
printf("Enter latitude L2 and longitude G2 of the second location in degrees:\n"); - Prompts the user for the second location.  
scanf("%f %f", &L2, &G2); - Reads the latitude and longitude values of the second point.  

double lat1 = L1 * (3.141592653589793 / 180.0); - Converts L1 from degrees to radians.  
double lat2 = L2 * (3.141592653589793 / 180.0); - Converts L2 from degrees to radians.  
double lon1 = G1 * (3.141592653589793 / 180.0); - Converts G1 from degrees to radians.  
double lon2 = G2 * (3.141592653589793 / 180.0); - Converts G2 from degrees to radians.  

nm = 3963 * acos( sin(lat1) * sin(lat2) + cos(lat1) * cos(lat2) * cos(lon2 - lon1) );  
- Uses the spherical law of cosines formula to calculate the great-circle distance in nautical miles.  
- 3963 is the approximate radius of the Earth in nautical miles.  

printf("Distance between the two points = %.2f nautical miles\n", nm); - Displays the final calculated distance rounded to two decimal places.  
return 0; - Indicates successful program execution.
