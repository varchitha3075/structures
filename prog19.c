#include <stdio.h>

typedef struct
{
    int roll;
    char name[30];
    float marks;
} Student;

int main()
{
    Student s;

    printf("Enter Roll, Name and Marks: ");
    scanf("%d%s%f", &s.roll, s.name, &s.marks);

    printf("\nRoll : %d\n", s.roll);
    printf("Name : %s\n", s.name);
    printf("Marks : %.2f\n", s.marks);

    return 0;
}
