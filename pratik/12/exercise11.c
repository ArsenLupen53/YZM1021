/* Exercise 11: Sort and Join Words   [***]
Topics: array of strings, strcmp, strcpy, strcat

In lab/example6.c we ordered 2 words. Now order up to 10 words.

1. Read n (1 to 10). If it is not valid, print "Invalid count" and stop.
2. Read n words, at most 19 characters each, into char words[10][20].
3. Sort them alphabetically with strcmp.
4. Join them with '-' into one string. Print it and its length.

Think first:
- Why can't you write words[i] = words[j]?
- How big must the joined array be in the worst case?
- joined must be a valid string before the first strcat. How?

Example:
4
pear apple fig banana
apple-banana-fig-pear Len=21
*/
#include <stdio.h>
#include <string.h>

void sort_words(char words[][20], int n)
{
    /* TODO */
}

int main()
{
    /* TODO */

    return 0;
}
