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
    int n, i, maxIndex = 0;

    printf("Enter Number of Employees: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter ID, Name and Salary: ");
        scanf("%d%s%f",&e[i].id,e[i].name,&e[i].salary);
    }

    for(i=1;i<n;i++)
    {
        if(e[i].salary > e[maxIndex].salary)
        {
            maxIndex = i;
        }
    }

    printf("\nEmployee with Highest Salary\n");
    printf("ID     : %d\n", e[maxIndex].id);
    printf("Name   : %s\n", e[maxIndex].name);
    printf("Salary : %.2f\n", e[maxIndex].salary);

    return 0;
}
