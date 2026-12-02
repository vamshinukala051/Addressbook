#ifndef CONTACT_H
#define CONTACT_H

#define MAX_CONTACTS 100


typedef struct contact
{
    char name[50];
    char phone[11];
    char email[50];

} Contact;


typedef struct AddressBook
{
    Contact c[MAX_CONTACTS];
    int contactCount;

} AddressBook;



void createContact(AddressBook *Book);
void searchContact(AddressBook *Book);
void editContact(AddressBook *Book);
void deleteContact(AddressBook *Book);
void listContacts(AddressBook *Book);
void loadContactsFromFile(AddressBook *Book);
void saveContactsToFile(AddressBook *Book);

int validateemail(char* email);                  //USED IN CREATE.C
int validatename(char* name);
int validatephone(char* phone);


void search_name(AddressBook *Book);             //USED IN SEARCH_CONTTACT
void search_phone(AddressBook *Book);
void search_email(AddressBook *Book);


void delete_name(AddressBook *Book);
void delete_phone(AddressBook *Book);            //USED IN DELETE_CONTACT
void delete_email(AddressBook *Book);


void edit_name(AddressBook *Book);                  //USED IN EDIT_CONTACT
void edit_phone(AddressBook *Book);
void edit_email(AddressBook *Book);

#endif
