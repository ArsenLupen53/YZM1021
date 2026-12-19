/* Exercise 10: Function Pointers on Strings   [***]
Topics: function pointers (lab/example1.c), toupper, tolower

Write these functions:
- apply: calls fn for every character and stores the result in the string.
- swap_case: uppercase becomes lowercase, lowercase becomes uppercase.
- hide_digit: digits become '*', other characters stay the same.

In main, read a line. Print the result of toupper, tolower, swap_case and
hide_digit, in this order. Each one must start from the ORIGINAL text, so
work on a copy. Call apply four times. Do not write four loops.

Notice: toupper and tolower already have the type int (int), so you can pass
them to apply directly.

Example:
Text: Room 101 Is Full
ROOM 101 IS FULL
room 101 is full
rOOM 101 iS fULL
Room *** Is Full
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void apply(char *text, int (*fn)(int))
{
    /* TODO */
    int i;
    for (i = 0;text[i]!='\0';i++)
        text[i] = fn(text[i]);
}

int swap_case(int c)
{
    /* TODO */
    if (c >= 'a' && c <= 'z')
        c-=32;
    else if (c >= 'A' && c <= 'Z')   
        c+=32;
    return c;
}

int hide_digit(int c)
{
    /* TODO */
    if (c >= '0' && c <= '9')
        c = '*';
    return c;
}

int main()
{
    /* TODO */
    char text[80];
    printf("Text:");
    fgets(text,sizeof(text),stdin);
    puts(text);
    apply(text,swap_case);
    puts(text);
    apply(text,hide_digit);
    puts(text);
    return 0;
}
