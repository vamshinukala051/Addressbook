
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "contact.h"

void searchContact(AddressBook *Book)
{
    int option;
          printf("Choose the option\n");
          printf("\n");
         printf("1. serach name\n");
         printf("2. search phone number\n");
         printf("3. serach email\n");

         scanf("%d",&option);

switch(option)
{
    case 1:
        search_name(Book);
    break;
    case 2:
        search_phone(Book);
    break;
    case 3:
        search_email(Book);
    break;
    default:
        printf("Choose valid option");

}
}


void search_name(AddressBook *Book)                        //SEARCH_NAME
{
     char name[40];
     int i;
     int found =0;
    printf("Enter name that you want to search :");
     scanf(" %39[^\n]",name);

for(i=0;i<Book->contactCount;i++)
{
     if(strstr(Book->c[i].name,name) !=NULL)
     {
        printf("\nContact Found\n");
        printf("%-10s%-20s%-20s%-25s\n","S.NO","Name","phone no","Email");
        printf("%-10d", i + 1);
        printf("%-20s%-20s%-25s\n", Book->c[i].name, Book->c[i].phone,Book->c[i].email);
        found=1;
     }
    }
     if(found==0)
    {
        printf("Contact not found.\n");
    }

}




void search_phone(AddressBook *Book)             //SEARCH_PHONE
{
    char number[11];
    int i;
   int found=0;
   printf("Enter Number that you want to search :");
     scanf(" %10[^\n]",number);

     for(i=0;i<Book->contactCount;i++)
{
     if(strcmp(Book->c[i].phone,number) ==0)
     {
        printf("\nContact Found\n");
        printf("%-10s%-20s%-20s%-25s\n","S.NO","Name","phone no","Email");
        printf("%-10d", i + 1);
        printf("%-20s%-20s%-25s\n", Book->c[i].name, Book->c[i].phone,Book->c[i].email);
        found=1;
     }
    }
     if(found==0)
    {
        printf("Contact not found.\n");
    }
}


void search_email(AddressBook *Book)            //SEARCH_EMAIL
{
    char email[50];
    int i;
   int found=0;
   printf("Enter Email that you want to search :");
     scanf(" %49[^\n]",email);

for(i=0;i<Book->contactCount;i++)
          {
     if(strcmp(Book->c[i].email,email) ==0)
       {
        printf("\nContact Found\n");
        printf("%-10s%-20s%-20s%-25s\n","S.NO","Name","phone no","Email");
        printf("%-10d", i + 1);
        printf("%-20s%-20s%-25s\n", Book->c[i].name, Book->c[i].phone,Book->c[i].email);
        found=1;
        }
         }
     if(found==0)
      {
        printf("Contact not found.\n");
      }
}
