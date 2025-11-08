#include <stdio.h>

int main()
{
    int s1, s2, s3, s4, s5, total;
    float percent;

    printf("Enter marks in subject 1: ");
    scanf("%d", &s1);
    printf("Enter marks in subject 2: ");
    scanf("%d", &s2);
    printf("Enter marks in subject 3: ");
    scanf("%d", &s3);
    printf("Enter marks in subject 4: ");
    scanf("%d", &s4);
    printf("Enter marks in subject 5: ");
    scanf("%d", &s5);

    if (s1 > 100 || s2 > 100 || s3 > 100 || s4 > 100 || s5 > 100 || 
        s1 < 0 || s2 < 0 || s3 < 0 || s4 < 0 || s5 < 0)
    {
        printf("Marks should be between 0 and 100\n");
    }
    else
    {
        total = s1 + s2 + s3 + s4 + s5;
        percent = (total / 500.0) * 100;

        printf("Total marks = %d\n", total);
        printf("Percentage = %.2f\n", percent);
    }
}
