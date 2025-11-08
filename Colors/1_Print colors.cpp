#include <stdio.h>

int main() 
{
    float R,G,B;
    float C,M,Y,K;
    float White;

    printf("Enter RGB values (0 to 255):\n");
    printf("Red: ");
    scanf("%f", &R);
    printf("Green: ");
    scanf("%f", &G);
    printf("Blue: ");
    scanf("%f", &B);

    if (R==0 && G==0 && B==0) 
	{
        C=M=Y=0;
        K=1;
    } 
	else 
	{
        float r =R/255.0;
        float g =G/255.0;
        float b =B/255.0;

        if (r>g && r>b) 
		{
            White = r;
        } 
		else if (g>b) 
		{
            White = g;
        } 
		else 
		{
            White = b;
        }

        C=(White-r)/White;
        M=(White-g)/White;
        Y=(White-b)/White;
        K=1-White;
    }
    printf("CMYK Values:\n");
    printf("Cyan: %.2f\n",C);
    printf("Magenta: %.2f\n",M);
    printf("Yellow: %.2f\n",Y);
    printf("Black: %.2f\n",K);
}

