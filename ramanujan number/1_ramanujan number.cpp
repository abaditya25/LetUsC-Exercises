#include <stdio.h>

int main() 
{
    int a,b,c,d;
    int limit = 10000;

    printf("Ramanujan numbers up to %d:\n\n", limit);

    for (a = 1; a < 100; a++) 
	{
        for (b = a; b < 100; b++) 
		{  
            int sum1 = a*a*a + b*b*b;

            for (c = a + 1; c < 100; c++) 
			{
                for (d = c; d < 100; d++) 
				{
                    int sum2 = c*c*c + d*d*d; 

                    if (sum1 == sum2 && sum1 <= limit) 
					{
                        printf("%d = %d^3 + %d^3 = %d^3 + %d^3\n",sum1,a,b,c,d);
                    }
                }
            }
        }
    }
}

