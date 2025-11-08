#include <stdio.h>

int main() 
{
    int year,i,tdays = 0,day;

    printf("Enter the year: ");
    scanf("%d", &year);

    for (i = 1; i < year; i++) 
	{

        if ((i % 4 == 0 && i % 100 != 0) || (i % 400 == 0)) 
		{
            tdays =tdays+ 2; 
        } 
		else 
		{
            tdays =tdays+ 1; 
        }
    }

    day = (1 + tdays) % 7;

    printf("1st January %d is a ", year);
    if (day == 0)
        printf("Sunday\n");
    else if (day == 1)
        printf("Monday\n");
    else if (day == 2)
        printf("Tuesday\n");
    else if (day == 3)
        printf("Wednesday\n");
    else if (day == 4)
        printf("Thursday\n");
    else if (day == 5)
        printf("Friday\n");
    else if (day == 6)
        printf("Saturday\n");
}

