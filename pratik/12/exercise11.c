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
    int i;
    char temp[20];
    int k=n;
    while (k>1)
    {
        for (i=0;i<k-1;i++)
        {
            if (strcmp(words[i],words[i+1]) > 0)
            {
                strcpy(temp,words[i]);
                strcpy(words[i],words[i+1]);
                strcpy(words[i+1],temp);
            }
        }
        k--;
    }
}

int main()
{
    /* TODO */
    int n;
    printf("N:");
    scanf("%d",&n);
    char words[n][20];
    int i;
    char word[20];
    for (i=0;i<n;i++)
    {
        scanf("%s",words[i]);
    }
    sort_words(words,n);
    char joined[100];
    strcpy(joined,words[0]);
    for (i=1;i<n;i++)
    {
        strcat(joined,"-");
        strcat(joined,words[i]);
    }
    int len = strlen(joined);
    joined[len-1] = '\0';
    puts(joined);
    printf("%d",len);

    return 0;
}
