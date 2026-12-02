#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "contact.h"

int validatename(char name[])
{
    int i;

    if (name[0] == '\0')
    {
    printf("Name cannot be Empty\n");
        return 0;
    }

    // if (name[0] == ' ' )
    // {
    //     printf("First character cannot be ")
    
    //     return 0;
    // }

    for (i = 0; name[i] != '\0'; i++)
    {
    
        if (!((name[i]>='a' && name[i]<='z') || (name[i]>='A' && name[i]<='Z') || (name[i] ==' ')))
        {
            printf("Name should contain only Alphabets or Spaces");
            return 0;
        }
        
        
    }

    return 1;
}




int validatephone(char phone[])
{
    int i;
    if (strlen(phone) != 10)
{
    return 0;
}
    if(phone[0]<'6' || phone[0] > '9')
    {
        return 0;
    }
    for (i = 0; phone[i] != '\0'; i++)
    {
        if (!isdigit(phone[i]))
        {
            return 0;
        }
        
    }
return 1;
}



int validateemail(char email[])
{
    int i;
    int at = 0;
    int dot = 0;

    for (i = 0; email[i] != '\0'; i++)
    {
        if (email[i] == '@')
        {
            at++;

            if (i == 0)
                return 0;
        }

        if (email[i] == '.')
        {
            dot++;

            if (i == 0)
                return 0;
        }
    }

    if (at != 1)
        return 0;

    if (dot == 0)
        return 0;

    return 1;
}




void createContact(AddressBook*Book)
{
   char name[50];
   char phone[20];
   char email[50];
  while(1)
  {

    //NAME VALIDATION
    printf("Enter name :");

  scanf(" %49[^\n]",name);
 if(validatename(name))
 {
      strcpy(Book->c[Book->contactCount].name, name);
            break;
 }

      printf("Invalid name. Enter alphabets and spaces only.\n");
}
 
while(1)
{
 //  PHONE VALIDATION
 printf("Enter Phone number :");
 scanf(" %[^\n]",phone);
 if(validatephone(phone))
 {
    strcpy(Book->c[Book->contactCount].phone,phone);
    break;
 }

    printf("Invalid phone number. Enter 10 digits starting from 6-9.\n");
}
 
while(1)
{
 // EMAIL VALIDATION
 printf("Enter email :");
 scanf(" %[^\n]",email);
if(validateemail(email))
 {
    strcpy(Book->c[Book->contactCount].email,email);
    break;
 }

    printf("Invalid email.\n");
}
 

 Book->contactCount++;
  printf("\nContact created successfully!\n");
  }
    
