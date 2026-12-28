//program to add books in library,display available book in library,issue available book in library and retured the issued book 

#include <stdio.h>
#include <stdlib.h>

#define AVAILABLE 1
#define ISSUED 0

struct Book
{
    int id;
    char title[50];
    char author[50];
    float price;
    int availability;
};

struct Book *b = NULL;
int n = 0;

void create()
{
    int i;

    printf("Enter number of books: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of books.\n");
        exit(1);
    }

    b = (struct Book *)malloc(n * sizeof(struct Book));

    if (b == NULL)
    {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    for (i = 0; i < n; i++)
    {
        printf("\nBook %d\n", i + 1);

        printf("Book ID: ");
        scanf("%d", &b[i].id);

        printf("Title: ");
        scanf(" %49[^\n]", b[i].title);

        printf("Author: ");
        scanf(" %49[^\n]", b[i].author);

        printf("Price: ");
        scanf("%f", &b[i].price);

        b[i].availability = AVAILABLE;
    }
}


void display()
{
    int i;

    printf("\n%-8s %-15s %-15s %-15s %-15s\n",
           "bookID", "title", "author", "price", "status");

    for(i = 0; i < n; i++)
    {
        printf("%-8d %-15s %-15s %-15.2f ",
               b[i].id, b[i].title, b[i].author, b[i].price);

        if (b[i].availability == AVAILABLE)
            printf("%-15s\n", "Available");
        else
            printf("%-15s\n", "Issued");
    }
}


void search()
{
    int id, i, found = 0;

    printf("Enter Book ID: ");
    scanf("%d", &id);

    for (i = 0; i < n; i++)
    {
        if (b[i].id == id)
        {
            found = 1;

            printf("\nBook Found\n");
            printf("Title: %s\n", b[i].title);
            printf("Author: %s\n", b[i].author);
            printf("Price: %.2f\n", b[i].price);

            if (b[i].availability == AVAILABLE)
                printf("Status: Available\n");
            else
                printf("Status: Issued\n");

            break;
        }
    }

    if (found == 0)
        printf("Book not found.\n");
}

void issueBook()
{
    int id, i, found = 0;

    printf("Enter Book ID: ");
    scanf("%d", &id);

    for (i = 0; i < n; i++)
    {
        if (b[i].id == id)
        {
            found = 1;

            if (b[i].availability == ISSUED)
                printf("Book is already issued.\n");
            else
            {
                b[i].availability = ISSUED;
                printf("Book issued successfully.\n");
            }

            break;
        }
    }

    if (found == 0)
        printf("Book not found.\n");
}

void returnBook()
{
    int id, i, found = 0;

    printf("Enter Book ID: ");
    scanf("%d", &id);

    for (i = 0; i < n; i++)
    {
        if (b[i].id == id)
        {
            found = 1;

            if (b[i].availability == AVAILABLE)
                printf("Book is already available.\n");
            else
            {
                b[i].availability = AVAILABLE;
                printf("Book returned successfully.\n");
            }

            break;
        }
    }

    if (found == 0)
        printf("Book not found.\n");
}

int main()
{
    int choice;

    create();

    do
    {
        printf("\n----- LIBRARY MENU -----\n");
        printf("1. Display\n");
        printf("2. Search\n");
        printf("3. Issue Book\n");
        printf("4. Return Book\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                display();
                break;

            case 2:
                search();
                break;

            case 3:
                issueBook();
                break;

            case 4:
                returnBook();
                break;

            case 5:
                free(b);
                b = NULL;
                printf("Program terminated.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 5);

    return 0;
}