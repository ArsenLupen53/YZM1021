/* Exercise 1: Predict the Output   [*]
Topics: char as a number, '\0', strlen vs sizeof, pointers on strings

1. Do NOT run the program yet. Write your guess for every line (A-H) below.
2. Then compile, run, and compare.
3. For every wrong guess, write one sentence explaining why.

My guesses:
A:
B:
C:
D:
E:
F:
G:
H:
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char s[20] = "Week 12";
    char *p = s;

    printf("A: %d %d\n", (int)strlen(s), (int)sizeof(s));
    printf("B: %c %d\n", s[0] + 1, s[5] - '0');

    p += 5;
    printf("C: %s %c\n", p, *(p - 2));

    s[4] = '\0';
    printf("D: %s %d %s\n", s, (int)strlen(s), s + 5);

    strncpy(s, "Go", 2);
    printf("E: %s\n", s); //Goek 

    strcpy(s, "Go"); //nullu koyuyor
    printf("F: %s %c\n", s, s[3]); // Go k

    printf("G: %d %d\n", strcmp("abc", "abd") < 0, strncmp("abc", "abd", 2) == 0);

    for (p = s; *p; p++)
        *p = toupper((unsigned char)*p);
    printf("H: %s %d\n", s, (int)(p - s));

    return 0;
}
