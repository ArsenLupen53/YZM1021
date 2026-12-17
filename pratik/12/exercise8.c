/* Exercise 8: Password Checker   [**]
Topics: isupper, islower, isdigit, ispunct, isspace, fgets

Read a password with fgets (it may contain spaces) and check 6 rules:
1. at least 8 characters      -> otherwise print "Missing: length"
2. an uppercase letter        -> otherwise print "Missing: uppercase"
3. a lowercase letter         -> otherwise print "Missing: lowercase"
4. a digit                    -> otherwise print "Missing: digit"
5. a punctuation character    -> otherwise print "Missing: punctuation"
6. no spaces                  -> otherwise print "Not allowed: space"

Then print STRONG if all 6 rules pass, or WEAK if not, with the score.
Do not forget: fgets also stores the '\n'. It must not count as a character
or as a space.

Examples:
Password: hello 123
Missing: uppercase
Missing: punctuation
Not allowed: space
WEAK Score=3/6

Password: Week12!ok
STRONG Score=6/6
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    /* TODO */

    return 0;
}
