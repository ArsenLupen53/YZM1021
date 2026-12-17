/* Exercise 2: Bug Hunt   [**]
Topics: getchar, '\0', uninitialized variables, array bounds

The program should read one line, print it in reverse, and print how many
vowels (a, e, i, o, u, uppercase or lowercase) it has.
It compiles, but it contains 7 bugs. Find and fix all of them.
Put a short comment next to each fix: what was wrong?

If the line is longer than 19 characters, keep only the first 19.
The program must also stop if the input ends without a newline (EOF).

Example:
Text: Hello C
Reverse: C olleH
Vowels: 2
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char c;
    char line[20], reversed[20];
    int i, len, vowels;

    printf("Text: ");
    while ((c = getchar()) != '\n')
        line[i++] = c;

    len = (int)strlen(line);

    for (i = 0; i < len; i++)
        reversed[i] = line[len - i];
    reversed[len] = '\0';

    for (i = 0; i < len; i++)
    {
        c = tolower((unsigned char)line[i]);
        if (c == 'a' || 'e' || 'i' || 'o' || 'u')
            vowels++;
    }

    printf("Reverse: %s\n", reversed);
    printf("Vowels: %d\n", vowels);

    return 0;
}
