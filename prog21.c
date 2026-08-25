#include <stdio.h>

struct A
{
    char ch;
    int num;
};

struct B
{
    char ch1;
    char ch2;
    int num;
};

int main()
{
    printf("Size of Structure A = %lu bytes\n", sizeof(struct A));
    printf("Size of Structure B = %lu bytes\n", sizeof(struct B));

    return 0;
}
