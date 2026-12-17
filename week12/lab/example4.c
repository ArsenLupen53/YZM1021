/* Question 3:
Every visible character belongs to a category. Print them

Letters isalpha
digits isdigit
whitespaces isspace
punctuations ispunct

sprintf store result outputs in a variable
puts output
remove \n and replace with \0

*/
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{
    char line[80], result[64];
    int i, len, letters = 0, digits = 0, spaces = 0, punct = 0;
    printf("Text: ");
    if (fgets(line,sizeof(line), stdin) == NULL) { //fgets entera basınca nulldan önce \n koyuyor scanf öyle yapmıyor. o yüzden abc girip entera basınca strlen 4 olur
        return 0;
    }
    len = (int)strlen(line); // emin olmak için (int)
    if (len > 0 && line[len - 1] == '\n')
        line[len-1] = '\0';
    for (i = 0;line[i]!='\0';i++) {
    
        if (isalpha((unsigned char)line[i])) {
                letters++;
        }
        else if(isdigit((unsigned char)line[i])) {
            digits++;
        }
        else if(isspace((unsigned char)line[i])) {
            spaces++;
        }
        else if(ispunct((unsigned char)line[i])) {
            punct++;
        }
    }
    sprintf(result, "L=%d D=%d S=%d P=%d", letters,digits,spaces,punct); //sprintf içine yazıyor. çıktıyı bu satırda ekrana yazmıyor.
    puts(result);

    return 0;
}