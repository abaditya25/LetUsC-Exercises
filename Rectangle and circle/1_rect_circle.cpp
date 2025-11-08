#include <stdio.h>

int main()
{
	int l,b,ra,rp;
	float r,ca,cc;
	printf("Enter the length of rectangle: ");
	scanf("%d",&l);
	printf("Enter the breadth of rectangle: ");
	scanf("%d",&b);
	printf("Enter the radiusof circle: ");
	scanf("%f",&r);
	
	ra=l*b;
	rp=2*(l+b);
	ca=3.14*r*r;
	cc=2*3.14*r;
	
	printf("\nThe area of rectangle is: %d",ra);
	printf("\nThe perimeter of rectangle is: %d",rp);
	printf("\nThe area of circle is: %.2f",ca);
	printf("\nThe circumference of circle is: %.2f",cc);
}
