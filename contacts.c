#include <stdio.h>
#include <string.h>
#include "contacts.h"

int contact_count = 0;

void add_contact(char names[][MAX_NAME_LEN], char phones[][MAX_PHONE_LEN], char emails[][MAX_EMAIL_LEN]) {
  if (contact_count < MAX_CONTACTS) {
    printf("Contact list is full!");
    return;
  }

  char name[MAX_NAME_LEN];
  printf("Name: ");
  fgets(name, MAX_NAME_LEN, stdin);

  char phone[MAX_PHONE_LEN];
  printf("Phone: ");
  fgets(name, MAX_PHONE_LEN, stdin);

  char email[MAX_EMAIL_LEN];
  printf("Email: ");
  fgets(email, MAX_EMAIL_LEN, stdin);
  printf("Name: %s", name);
}

int main() {
  char name[MAX_NAME_LEN];
  printf("Name: ");
  fgets(name, MAX_NAME_LEN, stdin);

  char phone[MAX_PHONE_LEN];
  printf("Phone: ");
  fgets(phone, MAX_PHONE_LEN, stdin);

  char email[MAX_EMAIL_LEN];
  printf("Email: ");
  fgets(email, MAX_EMAIL_LEN, stdin);
  
  // TODO
  if (
    name[0] == '\0'
    && phone[0] == '\0'
    && email[0] == '\0'
  ) {
    printf("Cannot add blank contact!");
    return;
  }
}