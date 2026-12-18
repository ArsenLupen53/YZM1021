/* Exercise 4: Title Case   [*]
Topics: toupper, tolower, changing a string inside a function

Write title_case: the first letter of every word becomes uppercase, and all
other letters become lowercase. Change the string in place (no second array).
Read the line with fgets and remove the '\n' at the end.

Example:
Text: tHE c LANGUAGE is fUN
The C Language Is Fun
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void title_case(char *text)
{
    int i;
    if (isspace(text[0]) != 1)
        text[0] = toupper(text[0]);
    for (i = 1; text[i] != '\0';i++)
    {
        if (isspace(text[i]) != 1 && isspace(text[i-1]))
            text[i] = toupper(text[i]);
        if (isalpha(text[i]) == 1 && isalpha(text[i-1]) == 1)
            text[i] = tolower(text[i]);
    }
}

int main()
{
    /* TODO */
    char text[100];
    fgets(text,sizeof(text),stdin);
    printf("Old Text =%s",text);
    title_case(text);
    printf("New Text =%s",text);
    return 0;
}
