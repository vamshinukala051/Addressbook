#include <stdio.h>
#include <string.h>
#include "contact.h"


void editContact(AddressBook *Book)
{
    int option;

    if (Book->contactCount == 0)
    {
        printf("\nContact list is empty. Nothing to edit.\n");
        return;
    }

    printf("\nHow do you want to search the contact?\n");
    printf("1. Search by name\n");
    printf("2. Search by phone number\n");
    printf("3. Search by email\n");

    printf("Enter your choice: ");
    scanf("%d", &option);

    switch (option)
    {
        case 1:
            edit_name(Book);
            break;

        case 2:
           edit_phone(Book);
            break;

        case 3:
            edit_email(Book);
            break;

        default:
            printf("Invalid choice.\n");
    }
}





void edit_name(AddressBook *Book)
{
    char name[50];
    char newName[50];
    int i;

    printf("\nEnter name to edit: ");
    scanf(" %49[^\n]", name);

    for (i = 0; i < Book->contactCount; i++)
    {
        if (strcmp(Book->c[i].name, name) == 0)
        {
            printf("\nContact found\n");

            printf("Name  : %s\n", Book->c[i].name);
            printf("Phone : %s\n", Book->c[i].phone);
            printf("Email : %s\n", Book->c[i].email);

            printf("\nEnter new name: ");
            scanf(" %49[^\n]", newName);

            if (validatename(newName))
            {
                strcpy(Book->c[i].name, newName);
                printf("\nName updated successfully.\n");
            }
            else
            {
                printf("\nInvalid name.\n");
            }

            return;
        }
    }

    printf("\nContact not found.\n");
}




void edit_phone(AddressBook *Book)
{
    char phone[20];
    char newPhone[20];
    int i;

    printf("\nEnter phone number to edit: ");
    scanf("%19s", phone);

    for (i = 0; i < Book->contactCount; i++)
    {
        if (strcmp(Book->c[i].phone, phone) == 0)
        {
            printf("\nContact found\n");

            printf("Name  : %s\n", Book->c[i].name);
            printf("Phone : %s\n", Book->c[i].phone);
            printf("Email : %s\n", Book->c[i].email);

            printf("\nEnter new phone number: ");
            scanf("%19s", newPhone);

            if (validatephone(newPhone))
            {
                strcpy(Book->c[i].phone, newPhone);
                printf("\nPhone number updated successfully.\n");
            }
            else
            {
                printf("\nInvalid phone number.\n");
            }

            return;
        }
    }

    printf("\nContact not found.\n");
}




void edit_email(AddressBook *Book)
{
    char email[50];
    char newEmail[50];
    int i;

    printf("\nEnter email to edit: ");
    scanf("%49s", email);

    for (i = 0; i < Book->contactCount; i++)
    {
        if (strcmp(Book->c[i].email, email) == 0)
        {
            printf("\nContact found\n");

            printf("Name  : %s\n", Book->c[i].name);
            printf("Phone : %s\n", Book->c[i].phone);
            printf("Email : %s\n", Book->c[i].email);

            printf("\nEnter new email: ");
            scanf("%49s", newEmail);

            if (validateemail(newEmail))
            {
                strcpy(Book->c[i].email, newEmail);
                printf("\nEmail updated successfully.\n");
            }
            else
            {
                printf("\nInvalid email.\n");
            }

            return;
        }
    }

    printf("\nContact not found.\n");
}
