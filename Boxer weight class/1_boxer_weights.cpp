#include <stdio.h>

int main() 
{
    int weight;

    printf("Enter the weight of the boxer (in pounds): ");
    scanf("%d", &weight);

    if (weight<115) 
	{
        printf("Boxer class: Flyweight\n");
    }
    else if (weight>=115 && weight<=121) 
	{
        printf("Boxer class: Bantamweight\n");
    }
    else if (weight>=122 && weight<=153) 
	{
        printf("Boxer class: Featherweight\n");
    }
    else if (weight>=154 && weight<=189) 
	{
        printf("Boxer class: Middleweight\n");
    }
    else 
	{
        printf("Boxer class: Heavyweight\n");
    }
}

