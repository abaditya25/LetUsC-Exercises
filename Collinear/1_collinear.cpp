#include <stdio.h>

int main() 
{
    int x1,y1,x2,y2,x3,y3,res;

    printf("Enter coordinates of point 1 (x1 y1): ");
    scanf("%d %d", &x1, &y1);
    printf("Enter coordinates of point 2 (x2 y2): ");
    scanf("%d %d", &x2, &y2);
    printf("Enter coordinates of point 3 (x3 y3): ");
    scanf("%d %d", &x3, &y3);

    res = x1*(y2 - y3) + x2*(y3 - y1) + x3*(y1 - y2);

    if (res==0) 
	{
        printf("The three points lie on the same straight line.\n");
    } else {
        printf("The three points do NOT lie on the same straight line.\n");
    }
}

