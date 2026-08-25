#include <stdio.h>

struct Date
{
    int day, month, year;
};

int main()
{
    struct Date dob;
    int currentYear, age;

    printf("Enter Date of Birth (DD MM YYYY): ");
    scanf("%d%d%d", &dob.day, &dob.month, &dob.year);

    printf("Enter Current Year: ");
    scanf("%d", &currentYear);

    age = currentYear - dob.year;

    printf("Age = %d years\n", age);

    return 0;
}
