/* Exercise 14: Caesar Cipher   [***]
Topics: character arithmetic, %, isupper, islower

Shift every letter by "shift" positions in the alphabet. After 'z' comes 'a'
again. Uppercase stays uppercase, and other characters do not change.

Read a line and an integer shift. Print the encrypted text. Then decrypt it
with the same function and print it again: you must get the original text.

The shift can be negative or bigger than 26. Be careful: in C, -3 % 26 is -3,
not 23.

Example:
Text: Hello, xyz!
Shift: 3
Encrypted: Khoor, abc!
Decrypted: Hello, xyz!
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void caesar(char *text, int shift)
{
    /* TODO */
}

int main()
{
    /* TODO */

    return 0;
}
