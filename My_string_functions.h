#ifndef MY_STRING_FUNCTIONS
#define MY_STRING_FUNCTIONS

#include <stdio.h>
#include <string.h>

int   my_strlen(const char* string);
int   my_puts  (const char* string);
char* my_strcpy(char* to_str, const char* from_str);
char* my_strcat(char* first_str, const char* second_str);
int   my_strcmp(const char* lhs, const char* rhs);

#endif
