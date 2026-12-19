/* Exercise 15: Mini Text Editor (Final Boss)   [*****]
Topics: everything from week 12

Read one line of text (at most 79 characters). Then read commands in a loop,
one per line, until "quit" or the end of the input:

upper         make the text uppercase
lower         make the text lowercase
reverse       reverse the text in place
quit          stop

After upper, lower and reverse, print the text. The changes stay: the next
command works on the changed text. For anything else (an unknown command, or
count / find without a value), print "Unknown command".

Plan: read each command with fgets, split it with sscanf, compare with strcmp.
Write a separate function for each job. main should only read the command and
call the right function.

Example:
Text: Hello World
> upper
HELLO WORLD
> reverse
DLROW OLLEH
> find WORLD
-1
> jump
Unknown command
> quit
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    /* TODO */
    char text[80];
    printf("Text: ");
    fgets(text,sizeof(text),stdin);
    char command[20];
    printf("> ");
    fgets(command,sizeof(command),stdin);
    int i,len=strlen(text);
    text[len-1] = '\0';
    len--;
    while (strcmp(command,"quit\n") != 0)
    {
        if (strcmp(command,"upper\n") == 0)
        {
            for(i=0;text[i]!='\0';i++)
                text[i]=toupper(text[i]);
        }
        else if (strcmp(command,"lower\n") == 0)
        {
            for(i=0;text[i]!='\0';i++)
                text[i]=tolower(text[i]);
        }
        else if (strcmp(command,"reverse\n") == 0)
        {
            for(i=0;i < len/2;i++)
            {
                char temp = text[i];
                text[i] = text[len-1-i];
                text[len-1-i] = temp;
            }
        }
        else
        {
            printf("Unkown Command\n");
        }
        puts(text);
        printf("> ");
        fgets(command,sizeof(command),stdin);
    }
    return 0;
}
