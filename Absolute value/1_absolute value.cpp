#include <stdio.h>

int main() 
{
    int n, abs;

    printf("Enter a number: ");
    scanf("%d",&n);

    if (n<0)
        abs=-n;
    else
        abs=n;

    printf("Absolute value: %d\n",abs);
}

