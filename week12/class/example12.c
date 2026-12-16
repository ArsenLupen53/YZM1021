// Counting a specific character in a sentence
#include <stdio.h>
#include <string.h>

int main()
{
    char str[80];
    int i, lenstr, count = 0;

    printf("Enter a string: ");
    gets(str);

    lenstr = strlen(str);

    for (i=0;i<lenstr;i++)
    {
        if(str[i]=='a')
            count++;
    }
    printf("Your sentence contains %d 'a'\n",count);

    return 0;
}