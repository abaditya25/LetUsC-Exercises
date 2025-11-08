#include <stdio.h>

int main() 
{
    int x,y;

    printf("Enter the coordinates of the point (x y): ");
    scanf("%d %d",&x,&y);

    if(x==0 && y==0) 
	{
        printf("The point lies on the Origin\n");
    } 
	else if(y==0) 
	{
        printf("The point lies on the X-Axis\n");
    } 
	else if(x==0) 
	{
        printf("The point lies on the Y-Axis\n");
    } 
	else 
	{
        printf("The point does not lie on neither of the axes nor the origin\n");
    }
}

