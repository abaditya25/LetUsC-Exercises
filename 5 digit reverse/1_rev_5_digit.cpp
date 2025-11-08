#include <stdio.h>

int main()
{
    int n, rev = 0;

    printf("Enter a five digit number: ");
    scanf("%d", &n);

    if (n >= 10000 && n <= 99999)
	{
        while (n > 0) 
		{
            rev = rev * 10 + (n % 10);
            n = n/10;
        }
        printf("Reversed number = %d\n", rev);
    } 
	else 
	{
        printf("Enter a valid five digit number.\n");
    }
}
