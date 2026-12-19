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
    int i;
    shift = (shift % 26 + 26) % 26;   // -3 -> 23, 29 -> 3

    for (i = 0; text[i] != '\0'; i++)
    {
        if (islower(text[i]))
            text[i] = 'a' + (text[i] - 'a' + shift) % 26;
        else if (isupper(text[i]))
            text[i] = 'A' + (text[i] - 'A' + shift) % 26;
    }
}

int main()
{
    char text[80];
    int n;

    printf("Text: ");
    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = '\0';   // sondaki enter'ı sil

    printf("Shift: ");
    scanf("%d", &n);

    caesar(text, n);
    printf("Encrypted: %s\n", text);
    caesar(text, -n);
    printf("Decrypted: %s\n", text);
    return 0;
}
