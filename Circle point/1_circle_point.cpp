#include <stdio.h>
#include <math.h> 

int main() 
{
    float x,y,r,x1,y1,distance;

    printf("Enter the center of the circle (x y): ");
    scanf("%f %f",&x,&y);

    printf("Enter the radius of the circle: ");
    scanf("%f",&r);

    printf("Enter the point to check (x1 y1): ");
    scanf("%f %f",&x1,&y1);

    distance = sqrt(pow(x1 - x, 2) + pow(y1 - y, 2));

    if (distance<r) 
	{
        printf("The point lies Inside the circle.\n");
    } 
	else if (distance == r) 
	{
        printf("The point lies On the circle.\n");
    } 
	else 
	{
        printf("The point lies Outside the circle.\n");
    }
}

