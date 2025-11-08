#include <stdio.h>
#include <math.h>

int main() 
{
    float a, b, c, s, area;

    printf("Enter the lengths of the three sides of the triangle:\n");
    scanf("%f %f %f",&a,&b,&c);

    if (a + b > c && a + c > b && b + c > a)
	{
        s = (a + b + c) / 2;
        area =sqrt(s*(s-a)*(s-b)*(s-c));

        printf("Area of the triangle = %.2f\n", area);
    } 
	else
	{
        printf("Invalid triangle sides\n");
    }

}

