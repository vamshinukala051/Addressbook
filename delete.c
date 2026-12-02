#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "Contact.h"

void deleteContact(AddressBook *Book)
{
    
    int option;

      if (Book->contactCount == 0)
    {
        printf("\nContact list is empty. Nothing to delete.\n");
        return;
    }

    printf("Choose option\n");

    printf("1. Delete by name\n");
    printf("2. Delete by phone\n");
    printf("3. Delete by email\n");

    scanf("%d", &option);

    switch(option)
    {
        case 1:
            delete_name(Book);
            break;

        case 2:
            delete_phone(Book);
            break;

        case 3:
            delete_email(Book);
            break;

        default:
            printf("Invalid choice\n");
    }
}





void delete_name(AddressBook *Book)
{
    char name[50];
    char choice;
    int i;
    int j;
    int found = 0;

    printf("Enter name to delete: ");
    scanf(" %49[^\n]", name);

    for (i = 0; i < Book->contactCount; i++)
    {
        if (strcmp(Book->c[i].name, name) == 0)
        {
            found = 1;

            printf("\nContact found\n");
            
            printf("%-10s%-20s%-20s%-25s\n","S.NO","Name","phone no","Email");
            printf("%-10d", i + 1);
        printf("%-20s%-20s%-25s\n", Book->c[i].name, Book->c[i].phone,Book->c[i].email);
            // printf("Name  : %s\n", Book->c[i].name);
            // printf("Phone : %s\n", Book->c[i].phone);
            // printf("Email : %s\n", Book->c[i].email);

            printf("\nAre you sure you want to delete this contact? (y/n): ");
            scanf(" %c", &choice);

            if (choice == 'y' || choice == 'Y')
            {
                /* Shift contacts */
                for (j = i; j < Book->contactCount - 1; j++)
                {
                    Book->c[j] = Book->c[j + 1];
                }

                Book->contactCount--;

                printf("\nContact deleted successfully.\n");
            }
            else
            {
                printf("\nDeletion cancelled.\n");
            }

            break;
        }
    }

    if (found == 0)
    {
        printf("\nContact not found.\n");
    }
}




void delete_phone(AddressBook *Book)
{
    char phone[11];
    char choice;
    int i;
    int j;

    printf("Enter phone number to delete: ");
    scanf(" %10s", phone);

    for (i = 0; i < Book->contactCount; i++)
    {
        if (strcmp(Book->c[i].phone, phone) == 0)
        {
            printf("\nContact found\n");
            
            printf("%-10s%-20s%-20s%-25s\n","S.NO","Name","phone no","Email");
            printf("%-10d", i + 1);
        printf("%-20s%-20s%-25s\n", Book->c[i].name, Book->c[i].phone,Book->c[i].email);
            // printf("Name  : %s\n", Book->c[i].name);
            // printf("Phone : %s\n", Book->c[i].phone);
            // printf("Email : %s\n", Book->c[i].email);

            printf("\nAre you sure you want to delete this contact? (y/n): ");
            scanf(" %c", &choice);

            if (choice == 'y' || choice == 'Y')
            {
                /* Shift contacts */
                for (j = i; j < Book->contactCount - 1; j++)
                {
                    Book->c[j] = Book->c[j + 1];
                }

                Book->contactCount--;

                printf("\nContact deleted successfully.\n");
            }
            else
            {
                printf("\nDeletion cancelled.\n");
            }

            return;
        }
    }

    printf("\nContact not found.\n");
}




void delete_email(AddressBook *Book)
{
    char email[50];
    char choice;
    int i;
    int j;

    printf("\nEnter email to delete: ");
    scanf("%49s", email);

    for (i = 0; i < Book->contactCount; i++)
    {
        if (strcmp(Book->c[i].email, email) == 0)
        {
            printf("\nContact found\n");

            printf("%-10s%-20s%-20s%-25s\n","S.NO","Name","phone no","Email");
            printf("%-10d", i + 1);
        printf("%-20s%-20s%-25s\n", Book->c[i].name, Book->c[i].phone,Book->c[i].email);

            // printf("Name  : %s\n", Book->c[i].name);
            // printf("Phone : %s\n", Book->c[i].phone);
            // printf("Email : %s\n", Book->c[i].email);

            printf("\nAre you sure you want to delete this contact? (y/n): ");
            scanf(" %c", &choice);

            if (choice == 'y' || choice == 'Y')
            {
                for (j = i; j < Book->contactCount - 1; j++)
                {
                    Book->c[j] = Book->c[j + 1];
                }

                Book->contactCount--;

                printf("\nContact deleted successfully.\n");
            }
            else
            {
                printf("\nDeletion cancelled.\n");
            }

            return;
        }
    }

    printf("\nContact not found.\n");
}
