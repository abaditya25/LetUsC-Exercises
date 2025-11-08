#include <stdio.h>

int main()
{
    float km, m, ft, inch, cm;

    printf("Enter distance between two cities in km: ");
    scanf("%f", &km);
    m = km * 1000;
    cm = m * 100;
    inch = m * 39.37;
    ft = m * 3.281;
    printf("\nDistance in meters: %.2f", m);
    printf("\nDistance in feet: %.2f", ft);
    printf("\nDistance in inches: %.2f", inch);
    printf("\nDistance in centimeters: %.2f", cm);
}
