// Character array example
#include <stdio.h>
#include <conio.h> //macde yok


int main()
{
    char mess[80];
    int i;

    printf("Enter a message (Max 80 characters): ");
    for (i=0;i<81;i++)
    {
        mess[i] = getch();
        if(mess[i] == '\r') // \r stands for return(enter)
            break;
    }
    for (i=0;mess[i] != '\r';i++)
        printf("%c\n",mess[i]);
    return 0;
}