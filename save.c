#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "contact.h"


void saveContactsToFile(AddressBook *Book)
{
    FILE *fp;
    int i;

    fp = fopen("contacts.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return;
    }

    fprintf(fp, "%d\n", Book->contactCount);

    for (i = 0; i < Book->contactCount; i++)
    {
        fprintf(fp, "%s %s %s\n",
               
                Book->c[i].name,
                Book->c[i].phone,
                Book->c[i].email);
    }

    fclose(fp);

    printf("Contacts saved successfully.\n");
}
