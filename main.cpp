#include <stdio.h>
#include "functions.h"


//
int main()
{
    const char str0 [] = "Я поглажу Полторашку\n";
    const char strMeow [] = "MEOW";

    char str1 [100] = "lektsii BJD";
    size_t size1 = 100 * sizeof (char);
    char str2 [20] = " topchik";

    puts(strMeow);

    strcat (str1, str2);
    strncat (str1, str2, size1);

    printf("%s\n", str1); // test strcat

    printf("%d\n", strchr('E',str1)); // test strchr
    printf("%d\n", strchr('O',str1));

    const char strOfIntNumber[] = "123456";
    int IntNumber = atoi (strOfIntNumber);
    printf("%d\n", IntNumber);

    char* str0Copy = NULL;
    //str0Copy = strdup (str0);
    puts (str0Copy);

    FILE *fileToRead = fopen ("FileForGetline.txt", "r");
    char *strFromFile = NULL;
    size_t strFromFileSize = 0;

    getline ( &strFromFile, &strFromFileSize, fileToRead);
    puts (strFromFile);

    fclose(fileToRead);

    return 0;
}
