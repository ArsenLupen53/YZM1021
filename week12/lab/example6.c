/* Question 5:
Order, Compare and Join Words
Alphabetical order and a matching prefix answer different questions.
*/
#include <stdio.h>
#include <string.h>

int main()
{
    char word1[20], word2[20], joined[40];
    const char *first, *second;
    if(scanf("%19s %19s",word1,word2) != 2)
        return 0;
    if (strcmp(word1,word2) <= 0)
    {
        first = word1;
        second = word2;
    }
    else {
        first = word2;
        second = word1;
    }
    printf("%s\n%s\n", first, second);
    printf("Prefix=%d\n",strncmp(word1,word2,3) == 0);
    strcpy(joined,first);
    strcat(joined,"-"); //tek tırnak olmaz.
    strcat(joined,second);
    printf("%s Len=%d\n",joined,(int)strlen(joined));
    
    return 0;
}