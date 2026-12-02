#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "contact.h"

void listContacts(AddressBook *Book)
{
    int i;

    if (Book->contactCount == 0)
    {   
        printf("No contacts available.\n");
        return;
    }

    printf("\n------ CONTACT LIST ------\n");
     printf("%-10s%-20s%-20s%-25s\n","S.NO","Name","phone no","Email");
    for (i = 0; i < Book->contactCount; i++)
    {
        printf("%-10d", i + 1);
        printf("%-20s%-20s%-25s\n", Book->c[i].name, Book->c[i].phone,Book->c[i].email);
        
    }
}
