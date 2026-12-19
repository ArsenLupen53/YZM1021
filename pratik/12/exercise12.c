/* Exercise 12: Repair the Palindrome   [***]
Topics: mirrored pairs (lab/example5.c), changing a string in place

In lab/example5.c we only answered Yes or No. Now build the palindrome.
Read a code of at most 19 characters: lowercase letters and '?'.
Replace every '?' so that the code becomes a palindrome:
- If one side of a pair is '?', copy the letter from the other side.
- If both sides are '?', write 'a' on both sides.
- If the middle character is '?', write 'a'.

repair returns how many '?' it replaced, or -1 if it is impossible.
If it is impossible, print "Impossible".

Examples:
Code: ab??a
ababa
Replaced=2

Code: ??x??
aaxaa
Replaced=4

Code: ab?c
Impossible
*/
#include <stdio.h>
#include <string.h>

int repair(char *code)
{
    /* TODO */
    int len = strlen(code);
    int i,count=0;
    for (i=0;i<len/2;i++)
    {
        if(code[i] != code[len -i -1] && code[i] != '?' && code[len -1 -i] != '?') return -1;
        if (code[i] == '?' && code[len-i-1] != '?')
        {
            code[i] = code[len-i-1];
            count++;
        }
        else if (code[i] != '?' && code[len-i-1] == '?')
        {
            code[len-i-1] = code[i];
            count++;
        }
        else if(code[i] == '?' && code[len-i-1] == '?')
        {
            code[i] = 'a';
            code[len-i-1] = 'a';
            count+=2;
        }
    }

    if (len%2==1 && code[len/2] == '?')
    {
        code[len/2] = 'a';
        count++;
    }


    return count;
}

int main()
{
    /* TODO */
    char text[80];
    printf("Text: ");
    scanf("%79s",text);
    int changes = repair(text);
    if (changes == -1)
        printf("Impossible");
    else
    {
        printf("%s\n",text);
        printf("Replaced=%d",changes);
    }

    return 0;
}
