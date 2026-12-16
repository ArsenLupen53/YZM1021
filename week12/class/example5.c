// Getting a string and printing backwards
#include <stdio.h>
#include <string.h>

int main()
{   // String = Alican\0
    char string[80], string2[80];
    int i;

    printf("Enter your name and surname: ");
    gets(string);

    for(i=0;string[i]!='\0';i++)
        string2[i] = string[strlen(string)-i-1];
    string2[i] = '\0'; // do not forget null character;
    printf("%s",string2);

    return 0;
}