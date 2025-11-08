#include <stdio.h>
#include <math.h>

int main() 
{
    float t, v, wcf;

    printf("Enter the air temperature (in Fahrenheit): ");
    scanf("%f", &t);

    printf("Enter the wind speed (in mph): ");
    scanf("%f", &v);

    wcf = 35.74+0.6215*t+(0.4275*t-35.75)*pow(v, 0.16);

    printf("The Wind Chill Factor (WCF) is: %.2f degrees fahrenheit\n", wcf);
}

