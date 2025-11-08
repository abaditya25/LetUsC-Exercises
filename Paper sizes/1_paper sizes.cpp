#include <stdio.h>

int main()
{
    int l=1189, w=841, t; 
    
    printf("Paper sizes A0 to A8:\n");

    for (int i = 0; i <= 8; i++)
	{
        printf("A%d: %d mm x %d mm\n", i, l, w);
        t=l;   
        l=w;  
        w=t/2;  
    }
}

