// Character array example
#include <stdio.h>


int main()
{
    char mess[80];
    // int = 0;

    printf("Enter a message (Max 80 characters): ");
    scanf("%s",mess);
    printf("%s\n",mess); //after space it is discarded. Because of scanf
    return 0;
}