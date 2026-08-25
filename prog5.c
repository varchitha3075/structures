#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    int m1, m2, m3;
};

int totalMarks(struct Student s)
{
    return s.m1 + s.m2 + s.m3;
}

int main()
{
    struct Student s;

    printf("Enter Roll No: ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter Marks in 3 Subjects: ");
    scanf("%d%d%d", &s.m1, &s.m2, &s.m3);

    printf("Total Marks = %d\n", totalMarks(s));

    return 0;
}
