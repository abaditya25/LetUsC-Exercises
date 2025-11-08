#include <stdio.h>

int main() 
{
    float population=100000, rate=10.0;
    int year;

    printf("Year  Population\n");

    for (year=1;year<=10;year++) 
	{
        population=population+(population*rate/100);
        printf("%d\t%.0f\n",year,population);
    }
}

