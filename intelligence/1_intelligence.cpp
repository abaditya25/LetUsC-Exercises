#include <stdio.h>

int main() 
{
    int y;
    float x,i;

    printf(" i\t y\t x\n");
    printf("---------------------\n");

    for (y = 1; y <= 6; y++) 
	{
        for (x = 5.5; x <= 12.5; x += 0.5) 
		{
            i = 2 + (y + 0.5 * x);
            printf("%0.2f\t %d\t %0.1f\n",i,y,x);
        }
    }
}

