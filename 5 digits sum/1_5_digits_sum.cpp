#include <stdio.h>

int main()
{
    int n, sum = 0;

    printf("Enter a five digit number: ");
    scanf("%d", &n);

    if (n>=10000 && n<=99999) 
	{
        
        while (n > 0) 
	    {
           sum = sum+ n % 10;
           n =n/10;
        }

        printf("Sum of digits = %d\n", sum);
    }
    else
    {
        printf("Enter a valid five digit number.\n");
    } 
}

