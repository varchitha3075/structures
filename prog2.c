#include <stdio.h>

struct Student
{
    int rollNo;
    char name[30];
    float marks;
};

int main()
{
    struct Student s = {101, "Raja", 95.5};

    printf("Student Details\n");
    printf("Roll No : %d\n", s.rollNo);
    printf("Name    : %s\n", s.name);
    printf("Marks   : %.2f\n", s.marks);

    return 0;
}
