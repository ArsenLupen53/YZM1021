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
    char line[80], *start;
    printf("Text: ");
    if (fgets(line,sizeof(line),stdin) == NULL) return 0;
    int best_len = 0, cur_len = 0,word_cnt = 0,i = 0;
    if (isspace(line[i]) != 1)
        word_cnt++;
    for (i=1;line[i]!='\0';i++)
    {
        if (isspace(line[i]) != 1 && isspace(line[i-1]) == 1)
            word_cnt+=1;
    }

    for (i=0;line[i]!='\0';i++)
    {
        if (isspace(line[i]) != 1)
            cur_len++;
        else
            cur_len=0;
        if (cur_len > best_len)
        {
            best_len=cur_len;
            start = &line[i - cur_len + 1];
        }
    }

    char longest[best_len+1];
    for (i = 0; i < best_len;i++)
    {
        longest[i] = *start;
        start++;
    }
    longest[best_len] = '\0';

    printf("Words=%d\n",word_cnt);
    printf("Longest =%s  Len=%d",longest,best_len);

    return 0;
}
