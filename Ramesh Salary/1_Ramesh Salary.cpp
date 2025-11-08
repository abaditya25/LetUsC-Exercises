#include <stdio.h>

int main()
{
    float basic_salary, da, hra, gross_salary;

    printf("Enter Ramesh's basic salary: ");
    scanf("%f", &basic_salary);


    da = 0.40 * basic_salary; 
    hra = 0.20 * basic_salary;  
    gross_salary = basic_salary + da + hra;

    printf("\nDA: %.2f", da);
    printf("\nHRA: %.2f", hra);
    printf("\nGross Salary: %.2f\n", gross_salary);

    return 0;
}

