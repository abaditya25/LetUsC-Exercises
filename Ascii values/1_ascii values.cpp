#include <stdio.h>

int main() 
{
    int i;
    printf("ASCII values and their characters:\n");
    i = 0;
    while (i <= 255) 
	{
        printf("%d -> %c\n", i, i);
        i++;
    }
}

