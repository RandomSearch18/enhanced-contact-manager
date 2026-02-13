#include "config.h"

extern int contact_count;

void add_contact(char names[][MAX_NAME_LEN], char phones[][MAX_PHONE_LEN], char emails[][MAX_EMAIL_LEN]);

void display_all(char names[][MAX_NAME_LEN], char phones[][MAX_PHONE_LEN], char emails[][MAX_EMAIL_LEN]);

void search_by_name(char names[][MAX_NAME_LEN], char phones[][MAX_PHONE_LEN], char emails[][MAX_EMAIL_LEN], char* search_term);
