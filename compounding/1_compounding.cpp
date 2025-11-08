#include <stdio.h>
#include <math.h>

int main() 
{
    float p,r,a;
    int n,q;
    
    for (int i = 1; i <= 10; i++) 
	{
        printf("\nSet %d:\n", i);
        printf("Enter principal amount: ");
        scanf("%f", &p);

        printf("Enter annual interest rate in %: ");
        scanf("%f", &r);

        printf("Enter number of years: ");
        scanf("%d", &n);

        printf("Enter number of times interest compounds per year: ");
        scanf("%d", &q);

        float rate = r/100;
        a= p*pow((1 + rate / q), n * q);

        printf("Final amount after %d years = %.2f\n",n,a);
    }
}

