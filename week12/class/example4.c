// Getting a string and  printing the string vertically
#include <stdio.h>
#include <string.h>

int main()
{
    char string[80];
    int i;

    printf("Enter your name and surname: ");
    gets(string); // scanf den farkı abc efg deki boşluğu almasıdır scanf ise boşluğu görünce durur.

    for(i=0;i<strlen(string);i++) //string[i] != '\0' da yapılabilir.
        printf("%c\n",string[i]);
    
    

    return 0;
}

// error veriyo derleyince ama çalışıo
