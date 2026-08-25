
#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary;
};

int main()
{
    struct Employee e[100];
    int n, i;

    printf("Enter Number of Employees: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("\nEmployee %d\n", i+1);

        printf("Enter ID: ");
        scanf("%d",&e[i].id);

        printf("Enter Name: ");
        scanf("%s",e[i].name);

        printf("Enter Salary: ");
        scanf("%f",&e[i].salary);
    }

    printf("\nEmployee Details\n");

    for(i=0;i<n;i++)
    {
        printf("%d %s %.2f\n", e[i].id, e[i].name, e[i].salary);
    }

    return 0;
}

