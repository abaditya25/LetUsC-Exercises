#include <stdio.h>
#include <math.h>

int main()
{
    float x, y, r, phi;

    printf("Enter the x and y coordinates:\n");
    scanf("%f %f", &x, &y);

    r = sqrt(x * x + y * y);
    phi = atan2(y, x);
   

    printf("Polar Coordinates:\n");
    printf("r = %.2f\n", r);
    printf("phi = %.2f\n", phi);
}

