/*
Even indices: Uppercase. odd indices: lowercase. Indices start at 0.
*/
#include <stdio.h>
#include <ctype.h>

void func(char *word) {
    int i;
    for (i = 0; word[i] != '\0';i++) {
        if (i % 2 == 0) word[i] = toupper((unsigned char) word[i]); //unsigned integer, ü is -4
        else word[i] = tolower((unsigned char) word[i]); // kanka türkçe karakterler için sıkıntı olabilir o yüzden unsignedi alışkanlık yapalım.
    }
}

int main()
{
    char word[80];
    printf("Word: ");
    if (scanf("%79s",word) != 1) return 0;
    func(word);
    puts(word); //printfden farklı olarak otomatik \n ekliyor ama parametreleri yazamıyoz.
    return 0;
}