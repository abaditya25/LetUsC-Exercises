#include <stdio.h>

int main() 
{
    int a1,a2,a3,sum;

    printf("Enter the first angle: ");
    scanf("%d", &a1);

    printf("Enter the second angle: ");
    scanf("%d", &a2);

    printf("Enter the third angle: ");
    scanf("%d", &a3);

    sum =a1+a2+a3;

    if (sum == 180 && a1>0 && a2>0 && a3>0) 
	{
        printf("The triangle is valid.\n");
    } 
	else 
	{
        printf("The triangle is NOT valid.\n");
    }
}

