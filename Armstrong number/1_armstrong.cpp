#include <stdio.h>

int main() 
{
    int num,original,rem,sum;

    printf("Armstrong numbers between 1 and 500 are:\n");

    num=1;
    while(num<=500) 
	{
        original=num;
        sum=0;

        while(original>0) 
		{
            rem=original%10;
            sum=sum+(rem*rem*rem);
            original=original/10;
        }
        if(sum==num) 
		{
            printf("%d\n", num);
        }
        num++;
    }
}

