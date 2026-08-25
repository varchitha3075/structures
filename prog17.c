#include <stdio.h>

struct Book
{
    int id;
    char name[30];
    char author[30];
    int copies;
};

int main()
{
    struct Book b;

    printf("Enter Book ID: ");
    scanf("%d", &b.id);

    printf("Enter Book Name: ");
    scanf("%s", b.name);

    printf("Enter Author: ");
    scanf("%s", b.author);

    printf("Enter Copies Available: ");
    scanf("%d", &b.copies);

    printf("\nBook Details\n");
    printf("Book ID : %d\n", b.id);
    printf("Book Name : %s\n", b.name);
    printf("Author : %s\n", b.author);
    printf("Copies Available : %d\n", b.copies);

    return 0;
}
