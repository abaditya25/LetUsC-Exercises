#include <stdio.h>

int main() 
{
    int N, n100, n50, n10, n5, n2, n1, min;

    printf("Enter the amount: ");
    scanf("%d", &N);

    n100 = N / 100;
    N = N % 100;

    n50 = N / 50;
    N = N % 50;

    n10 = N / 10;
    N = N % 10;

    n5 = N / 5;
    N = N % 5;

    n2 = N / 2;
    N = N % 2;

    n1 = N;

    min=n1+n2+n5+n10+n50+n100;
    
    printf("Minimum number of notes:%d\n",min);
}

