#include <stdio.h>
#include <math.h>

int main() 
{
    float deg, rad;

    printf("Enter angle in degrees: ");
    scanf("%f", &deg);

    rad=deg*(3.141/180.0);

    printf("\nTrigonometric ratios for %.2f degrees:\n",deg);
    printf("sin theta   = %.4f\n", sin(rad));
    printf("cos theta   = %.4f\n", cos(rad));
    printf("tan theta   = %.4f\n", tan(rad));

    if (sin(rad) != 0)
        printf("cosec theta = %.4f\n", 1 / sin(rad));
    else
        printf("cosec theta = undefined\n");

    if (cos(rad) != 0)
        printf("sec theta   = %.4f\n", 1 / cos(rad));
    else
        printf("sec theta   = undefined\n");

    if (tan(rad) != 0)
        printf("cot theta  = %.4f\n", 1 / tan(rad));
    else
        printf("cot theta   = undefined\n");
}

