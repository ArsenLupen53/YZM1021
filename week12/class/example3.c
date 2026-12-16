// Counting characters and words in a string
#include <stdio.h>

int main()
{
    int i, cnt = 0, wcnt = 0;
    char string[] = "Hello World C";

    for(i = 0;i<string[i]!='\0';i++)
    {
        cnt++;

        if (string[i]==' ')
            wcnt++;
    }

    printf("%s includen %d characters and %d words",string,cnt,wcnt+1);

    return 0;
}