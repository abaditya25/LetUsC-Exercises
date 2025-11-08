#include <stdio.h>

int main() 
{
    int choice,fsubjects,gmarks;
    char studentClass;

    while(1) 
	{
        printf("\nMenu:\n");
        printf("1. Calculate Grace Marks\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice) 
		{
            case 1:
                printf("Enter class (1 for First, 2 for Second, 3 for Third): ");
                scanf(" %c",&studentClass);
                printf("Enter number of subjects failed: ");
                scanf("%d",&fsubjects);

                if (studentClass=='1') 
				{
                    if (fsubjects>3) 
					{
                        gmarks=0;
                    } 
					else 
					{
                        gmarks=5*fsubjects;
                    }
                } 
                else if(studentClass=='2') 
				{
                    if (fsubjects>2) 
					{
                        gmarks=0;
                    } 
					else 
					{
                        gmarks=4*fsubjects;
                    }
                } 
                else if (studentClass == '3') 
				{
                    if (fsubjects > 1) 
					{
                        gmarks=0;
                    } 
					else 
					{
                        gmarks=5;
                    }
                } 
                else 
				{
                    printf("Invalid class input.\n");
                    continue;
                }

                if (gmarks==0)
                    printf("No grace marks for the student.\n");
                else
                    printf("The student gets %d grace marks.\n", gmarks);
                break;

            case 2:
                printf("Exiting the program.\n");
                
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
}

