/* Exercise 5: Letter Frequency   [**]
Topics: using a character as an array index, isalpha, tolower

In class/example12.c we counted only 'a'. Now count every letter.
Read a line and print each letter that appears, in alphabetical order, with
its count. Ignore case ('H' and 'h' are the same letter) and skip everything
that is not a letter. Then print the most frequent letter. In a tie, print
the one that comes first in the alphabet. If there are no letters, print
"No letters".

Hint: int counts[26] = {0};  Which index belongs to 'a'? And to 'z'?
Do not write 26 if statements!

Example:
Text: Hello World
d=1
e=1
h=1
l=3
o=2
r=1
w=1
Most frequent: l (3)
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    /* TODO */
    int counts[26] = {0};
    char code[80];
    printf("Text: ");
    fgets(code,sizeof(code),stdin);
    int len = strlen(code);
    int i;
    for (i=0;i<len;i++)
    {
        if (isalpha(code[i]))
        {
            code[i] = tolower(code[i]);
            counts[code[i]-97]++;
        }
    }
    int best = 0;
    int best_index = 0;
    

    for (i=0;i<26;i++)
    {
        if (counts[i] > 0)
        {
            printf("%c=%d\n",i+97,counts[i]);
        }
        if (counts[i] > best)
        {
            best = counts[i];
            best_index = i;
        }
    }


    printf("Most frequent %c=%d\n",best_index+97,best);

    return 0;
}
