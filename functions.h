#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <stdio.h>

int puts ( const char str[]);
char* strchr (char c, char *str);
size_t strlen (const char *str);
char* strcat (char *strTo, const char *strFrom);
char* strncat (char *strTo, const char *strFrom, size_t strToSize);
int atoi (const char str[]);
char* fgets (char str[], int, FILE);
char* strdup (const char* str);
ssize_t getline (char **str, size_t *strSize, FILE *fileToRead);

#endif
//
