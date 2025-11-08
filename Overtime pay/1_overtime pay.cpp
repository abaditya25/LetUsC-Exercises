#include <stdio.h>

int main() 
{
    int i=1,hours,overtime_hours;
    float overtime_pay;

    while (i<=10) 
	{
        printf("Enter hours worked by employee %d: ",i);
        scanf("%d",&hours);

        if (hours>40) 
		{
            overtime_hours=hours - 40;
            overtime_pay=overtime_hours * 12.0;
        } 
		else 
		{
            overtime_hours = 0;
            overtime_pay = 0;
        }

        printf("Employee %d overtime pay = Rs %.2f\n",i,overtime_pay);
        i++;
    }

}

