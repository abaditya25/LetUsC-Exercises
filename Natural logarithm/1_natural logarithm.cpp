#include <stdio.h>
#include <math.h>

int main() 
{
    float x,sum = 0.0;
    float frac;
    int i;

    printf("Enter value of x: ");
    scanf("%f",&x);

    frac=(x-1)/x;
    sum= sum+frac;

    for (i=2;i<=7;i++) 
	{
        sum=sum+(0.5 * pow(frac, i));
    }
    printf("Sum of the first 7 terms = %.6f\n", sum);
}

