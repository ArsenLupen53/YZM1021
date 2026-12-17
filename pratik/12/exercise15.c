/* Exercise 15: Mini Text Editor (Final Boss)   [*****]
Topics: everything from week 12

Read one line of text (at most 79 characters). Then read commands in a loop,
one per line, until "quit" or the end of the input:

upper         make the text uppercase
lower         make the text lowercase
reverse       reverse the text in place
count X       print how many times the character X appears
find WORD     print the index of the first match, or -1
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
> count L
3
> find WORLD
6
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

    return 0;
}
