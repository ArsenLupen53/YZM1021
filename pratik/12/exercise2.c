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
    int c;                      // 1) char değil int olmalı: getchar() EOF (-1) döndürebilir, char ile karşılaştırma güvenilir değil
    char line[20], reversed[20];
    int i = 0, len, vowels = 0; // 2) i ve 3) vowels başlangıç değeri yoktu, içlerinde çöp değer vardı


    printf("Text: ");
    while (i < 19 && (c = getchar()) != '\n' && c != EOF) // 4) sınır kontrolü yoktu, 20+ harfte dizi taşıyordu
        line[i++] = c;                                     // 5) EOF kontrolü yoktu, Enter gelmezse sonsuz döngü
    line[i] = '\0'; 

    len = (int)strlen(line);

    for (i = 0; i < len; i++)
        reversed[i] = line[len - i - 1]; // 7) len - i ilk turda '\0'ı alıyordu, son harf len - 1'de
    reversed[len] = '\0';

    for (i = 0; i < len; i++)
    {
        c = tolower((unsigned char)line[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') // 8) 'e' tek başına hep true (0 değil), her harf sesli sayılıyordu
            vowels++;
    }

    printf("Reverse: %s\n", reversed);
    printf("Vowels: %d\n", vowels);

    return 0;
}
