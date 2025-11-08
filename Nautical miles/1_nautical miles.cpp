#include <stdio.h>
#include <math.h>

int main() 
{
    float L1, L2, G1, G2;
    double nm;

    printf("Enter latitude L1 and longitude G1 of the first location in degrees:\n");
    scanf("%f %f", &L1, &G1);

    printf("Enter latitude L2 and longitude G2 of the second location in degrees:\n");
    scanf("%f %f", &L2, &G2);

    double lat1 = L1 * (3.141592653589793 / 180.0);
    double lat2 = L2 * (3.141592653589793 / 180.0);
    double lon1 = G1 * (3.141592653589793 / 180.0);
    double lon2 = G2 * (3.141592653589793 / 180.0);

    nm = 3963 * acos( sin(lat1) * sin(lat2) + cos(lat1) * cos(lat2) * cos(lon2 - lon1) );

    printf("Distance between the two points = %.2f nautical miles\n",nm);
}

