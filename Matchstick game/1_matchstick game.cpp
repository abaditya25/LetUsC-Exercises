#include <stdio.h>
int main() 
{
    int ms=21,u,c;
    while(ms>1) 
	{
        printf("Pick 1-4: ");
        scanf("%d",&u);
        if(u>=1 && u<=4) 
		{
            ms=ms-u;
            if(ms>1) 
			{
                c=5-u;
                ms=ms-c;
                printf("Comp picks %d, left=%d\n",c,ms);
            }
        }
    }
    if(ms==1) printf("You lose.\n");
}

