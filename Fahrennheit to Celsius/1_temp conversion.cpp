#include <stdio.h>

int main()
{
	float c,f;
	printf("Enter the temperature in fahrenheit: ");
	scanf("%f",&f);
	
	c=(f-32)*(5.0/9.0);
	
	printf("\nThe temp in celsius is: %.2f",c);
}
