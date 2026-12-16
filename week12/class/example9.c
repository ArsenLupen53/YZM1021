// Printing a string both as lowercase and uppercase
#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[80], *p;
    int i;

    printf("Enter a string: ");
    gets(str);
    p = str;

    for(i=0;*p;i++)
    {
        *p = toupper(*p);
        p++;
    }
    printf("%s\n",str); // fark ettiysen str yi basıyor

    p = str; // reset pointer

    while(*p)
    {
        *p = tolower(*p);
        p++;
    }
    printf("%s\n",str); // fark ettiysen str yi basıyor

    return 0;
}