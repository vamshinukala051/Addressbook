#include <stdio.h>
#include "contact.h"

int main()
{
      AddressBook Book; 
     // initialize(&Book);
      loadContactsFromFile(&Book);
      printf("Loaded contacts: %d\n", Book.contactCount);
      
 int choice;

do
{ 
    printf("\n");
   
    printf("1. Create contact\n");
    printf("2. Search contact\n");
    printf("3. Edit contact\n");
    printf("4. Delete contact\n");
    printf("5. List contact\n");
    printf("6. Save and Load\n");

printf("Enter your choice :");
    scanf("%d",&choice);
     printf("\n");
   
   while(getchar() != '\n');

    switch (choice)
    {
        case 1:
             createContact(&Book);
             break;
        case 2:
             searchContact(&Book);
             break;
        case 3:
              editContact(&Book);
             break;
        case 4:
             deleteContact(&Book);
             break;
        case 5:
             listContacts(&Book);
             break;
        case 6:
             saveContactsToFile(&Book);
             break;
      
        default:
            printf("Invaild choice.please try again.\n");

    }
}
    while(choice!=6);
    return 0;
}


