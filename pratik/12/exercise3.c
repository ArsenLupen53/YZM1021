/* Exercise 3: A Better Word Counter   [**]
Topics: fgets, walking over a string, isspace

In class/example3.c we counted spaces and added 1. That gives a wrong answer
if there are several spaces in a row, or spaces at the start or the end.

Read a line (at most 79 characters) with fgets. Print the number of words,
the longest word and its length. If two words have the same length, keep
the first one. If there are no words, print only "Words=0".

Hint: a word starts where the current character is not a space and the
previous one is a space (or does not exist).

Example (note the extra spaces):
Text:   Hello   World C
Words=3
Longest=Hello Len=5
*/
#include <stdio.h>
#include <ctype.h>

int main()
{
    /* TODO */

    return 0;
}
