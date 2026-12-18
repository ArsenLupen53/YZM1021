/* Exercise 6: Sentence Palindrome   [***]
Topics: two pointers, isalnum, tolower

class/example13.c works for single words only. Write is_palindrome for whole
sentences: ignore spaces, punctuation and case.

Rules:
- Return 1 if it is a palindrome, 0 if not.
- Do not create a second array.
- Use two pointers: one starts at the beginning, one at the end. Move them
  towards each other and skip characters that are not letters or digits.

Be careful: what happens with an empty string, or with only "!!!"?
(Both count as palindromes. Your pointers must not leave the array.)

Examples:
Text: Never odd or even!
Palindrome

Text: Hello C
Not palindrome
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(const char *text)
{
    /* TODO */
    int left = 0;
    int right = (int)strlen(text) - 1;

    while (left<right)
    {
      if (isalnum(text[left]) != 1)
      {
        left++;
        continue;
      }
      if (isalnum(text[right]) != 1)
      {
        right--;
        continue;
      }
      if (text[right] != text[left])
        return 0;
      left++;
      right--;
    }
    return 1;
}

int main()
{
    /* TODO */
    char text[80];
    printf("Text: ");
    if (fgets(text,sizeof(text),stdin) == NULL) return 0;

    if (is_palindrome(text))
      printf("Palindrome");
    else
      printf("Not Palindrome");
    return 0;
}
