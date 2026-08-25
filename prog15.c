#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    int m1, m2, m3;
};

int main()
{
    struct Student s;
    float percentage;

    printf("Enter Roll Number: ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter Marks in 3 Subjects: ");
    scanf("%d%d%d", &s.m1, &s.m2, &s.m3);

    percentage = (s.m1 + s.m2 + s.m3) / 3.0;

    printf("Percentage = %.2f%%\n", percentage);

    return 0;
}
