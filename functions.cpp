#include "functions.h"
#include <stdio.h>
//#include <mm_malloc.h>

int puts (const char *str)
{
    int i = 0;
    while (*str != '\0')
    {
        putchar ( *str);
        i++;
    }
    if (i == 0)
        return EOF;
    return i;
}

char* strchr (char c, char *str)
{
    int i = 0;
    while ( str[i] != '\0' && str[i] != c)
    {
        i++;
    }
    if ( str[i] != c)
        return NULL;
    return str + i;
}

size_t strlen (const char *str)
{
    size_t len = 0;
    int i = 0;
    while ( str[i] != '\0' && str[i] != EOF)
    {
        len++;
    }
    return len;
}

char* strcat (char *strTo, const char *strFrom)
{
    int i = 0;
    while (strTo[i] != '\0')
    {
        i++;
        continue;
    }

    int j = 0;
    while (strFrom [j] != '\0')
    {
        strTo [i+j] = strFrom [j];
        j++;
    }
    strTo [i+j] = '\0';
    return strTo;
}

char* strncat (char *strTo, const char *strFrom, size_t strToSize)
{
    int i = 0;
    while (strTo[i] != '\0')
    {
        i++;
        continue;
    }

    int j = 0;

    while (strFrom [j] != '\0' && i+j < strToSize - 1)
    {
        strTo [i+j] = strFrom [j];
        j++;
    }
    strTo [i+j] = '\0';
    return strTo;
}

int atoi (const char str[])
{
    int i = 0, number = 0;
    while (str[i] != EOF && str[i] >= '0' && str[i] <= '9')
    {
        number = number * 10 + str[i] - '0';
        i++;
    }
    return number;
}

char* fgets (char *str, int maxReadNumber, FILE *fileToRead)
{
    int i = 0;
    char c = '\0';
    while ((c = fgetc (fileToRead)) != EOF && i < maxReadNumber )
    {
        str[i] = c;
        i++;
    }
    if (i == 0)
        return NULL;
    return str;

}

/*char* strdup (const char* str)
{
    size_t len = strlen (str);
    char *strCopy = (char*) malloc (len +1);
    for (int i = 0; i <= len; i++)
    {
        strCopy[i] = str[i];
    }
    return strCopy;
}*/
//
ssize_t getline (char **str, size_t *strSize, FILE *fileToRead)
{
    int i = 0;
    char c = '\0';
    while ( (c = fgetc (fileToRead)) != '\n' && c != EOF)
    {
        *str[i] = c;
        i++;
    }
    if (c == '\n')
    {
        *str[i+1] = '\n';
    }
    *strSize = strlen (*str);

    if (i == 0)
        return -1;
    return i;
}
