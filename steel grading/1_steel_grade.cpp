#include <stdio.h>

int main() 
{
    int hardness,tensile;
    float carbon;

    printf("Enter hardness: ");
    scanf("%d",&hardness);

    printf("Enter carbon content: ");
    scanf("%f",&carbon);

    printf("Enter tensile strength: ");
    scanf("%d",&tensile);

    int cond1 =(hardness>50);
    int cond2 =(carbon<0.7);
    int cond3 =(tensile>5600);

    if(cond1&&cond2&&cond3)
	{
        printf("Grade: 10");
    }
    else if(cond1&&cond2) 
	{
        printf("Grade: 9");
    }
    else if (cond2&&cond3) 
	{
        printf("Grade: 8");
    }
    else if (cond1&&cond3) 
	{
        printf("Grade: 7");
    }
    else if (cond1||cond2||cond3) 
	{
        printf("Grade: 6");
    }
    else 
	{
        printf("Grade: 5");
    }
}

