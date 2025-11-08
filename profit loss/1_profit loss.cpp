#include <stdio.h>

int main() 
{
    float cp, sp, amount;

    printf("Enter the Cost Price: ");
    scanf("%f", &cp);

    printf("Enter the Selling Price: ");
    scanf("%f", &sp);

    if (sp>cp) 
	{
        amount = sp-cp;
        printf("Profit of Rs. %.2f\n", amount);
    }
    else if (cp>sp) 
	{
        amount = cp-sp;
        printf("Loss of Rs. %.2f\n", amount);
    }
    else 
	{
        printf("No profit, no loss.\n");
    }
}

