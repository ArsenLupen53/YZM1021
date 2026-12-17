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
    return -1;
}

int main()
{
    /* TODO */

    return 0;
}
