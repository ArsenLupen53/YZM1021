// Lowercase to uppercase Letters in strings

#include <stdio.h>

int main()
{
    char string[80], string2[80];
    int i;

    printf("Enter your name and surname with uppercase and lowercase letters: ");
    gets(string);

    for(i=0;string[i]!='\0';i++)
    {
        if (string[i] >= 97 && string[i] <=122) //lowercaseleri uppercase çevirme
            string2[i] = string[i] - 32;
        else
            string2[i] = string[i];
    }

    string2[i] = '\0';
    printf("%s",string2);

    return 0;
}