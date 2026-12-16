// Palindrom word test
#include <stdio.h>
#include <string.h>

int main()
{
    char str[20];
    int flag = 1, i, lenstr;

    printf("Enter a string: ");
    gets(str);
    // Alican\0 lenstr-i-1:   -1 because we do not want to check null character. for line 16!
    lenstr = strlen(str);
    for (i=0;i<lenstr / 2;i++)
    {
        if(str[i]!=str[lenstr-i-1])
        {
            flag=0;
        }
    }

    if (flag==1)
        printf("%s is palindrom",str);
    else
        printf("%s is not palindrom",str);
    return 0;
}

// can be used with numbers