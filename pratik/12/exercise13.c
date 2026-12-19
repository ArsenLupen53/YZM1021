/* Exercise 13: Replace Words of Any Length   [****]
Topics: strstr, strncpy, strcat, pointer subtraction

lab/example7.c works because "day" and "fun" both have 3 letters.
Now the old and the new word can have different lengths.

replace_all copies src into dst, writes new_word instead of every old_word,
and returns the number of replacements. It does not change src.

Read a line (at most 79 characters), then the old word and the new word
(at most 9 characters each).

Hints:
- strstr gives the address of the next match. match - src tells you how many
  characters to copy before it.
- strncpy does not always add '\0'. You have to think about it.
- After a match, continue after the old word. Otherwise replacing "a" with
  "aa" never ends.
- In the worst case every character is replaced. How big must dst be?

Example:
Sentence: a day in the daylight
Old: day
New: night
a night in the nightlight
Count=2
*/
#include <stdio.h>
#include <string.h>

int main()
{
    /* TODO */
    char line[80];
    printf("Sentence: ");
    gets(line);
    char old[20], new[20];
    printf("Old:");
    gets(old);
    printf("New:");
    gets(new);
    char *p = strstr(line,old);
    while (p!=NULL) {
      strncpy(p,new,strlen(new));
      p = strstr(p,old);
    }
    puts(line);
    return 0;
}
