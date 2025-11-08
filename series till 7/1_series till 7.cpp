#include <stdio.h>

int main() 
{
    int i, j;
    double sum = 0.0;
    
    for (i = 1; i <= 7; i++) 
	{
        long factorial = 1;

        for (j = 1; j <= i; j++) 
		{
            factorial =factorial*j;
        }
        sum =sum+(double)i/factorial;
    }
    printf("Sum of the series is: %.4f\n", sum);
}

