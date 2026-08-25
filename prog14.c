#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s1, s2;

    printf("Enter details of Student 1 (Roll Name Marks): ");
    scanf("%d%s%f", &s1.roll, s1.name, &s1.marks);

    printf("Enter details of Student 2 (Roll Name Marks): ");
    scanf("%d%s%f", &s2.roll, s2.name, &s2.marks);

    if (s1.marks > s2.marks)
        printf("\nTopper: %s (%.2f Marks)\n", s1.name, s1.marks);
    else if (s2.marks > s1.marks)
        printf("\nTopper: %s (%.2f Marks)\n", s2.name, s2.marks);
    else
        printf("\nBoth students have the same marks.\n");

    return 0;
}
