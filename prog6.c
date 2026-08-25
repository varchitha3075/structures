#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary;
};

void updateSalary(struct Employee *e)
{
    e->salary += 5000;
}

int main()
{
    struct Employee e;

    printf("Enter ID: ");
    scanf("%d", &e.id);

    printf("Enter Name: ");
    scanf("%s", e.name);

    printf("Enter Salary: ");
    scanf("%f", &e.salary);

    updateSalary(&e);

    printf("\nUpdated Salary = %.2f\n", e.salary);

    return 0;
}
