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
    char password[80];
    int i, len, count = 0;
    int up = 0, low = 0, dig = 0, pun = 0, spc = 0; // bayraklar: 1 = bu türden en az bir karakter var

    printf("Password: ");
    if (fgets(password, sizeof(password), stdin) == NULL) return 0;

    password[strcspn(password, "\n")] = '\0'; // \n varsa sil, yoksa (EOF) son harfe dokunma
    len = (int)strlen(password);

    // tek döngüde her karakteri bir kere incele, gördüğün türün bayrağını kaldır
    for (i = 0; password[i] != '\0'; i++)
    {
        unsigned char c = (unsigned char)password[i];
        if (isupper(c)) up = 1;
        if (islower(c)) low = 1;
        if (isdigit(c)) dig = 1;
        if (ispunct(c)) pun = 1;
        if (isspace(c)) spc = 1;
    }

    // her kural: geçtiyse puan, geçmediyse mesaj
    if (len >= 8) count++; else puts("Missing: length");
    if (up)       count++; else puts("Missing: uppercase");
    if (low)      count++; else puts("Missing: lowercase");
    if (dig)      count++; else puts("Missing: digit");
    if (pun)      count++; else puts("Missing: punctuation");
    if (!spc)     count++; else puts("Not allowed: space"); // bu kural ters: boşluk OLMAMALI

    if (count == 6) printf("STRONG Score=%d/6\n", count);
    else            printf("WEAK Score=%d/6\n", count);

    return 0;
}
