/* Question 2: 
Read one short product code into a char array.
Count chars until the null terminator '\0'.
Print the length, then visit and print the same array backwards without changing it
char code[20] %19s  without using &

*/

#include <stdio.h>

int main(void)
{
    int length = 0, i;
    char code[20];
    printf("Code: ");
    scanf("%19s",code); //sonuncusu otomatik null olacağından 19 karakter okuyoruz.

    while(code[length] != '\0')
        length++;
    printf("Length:%d Reverse=",length);
    for(i = length-1; i >= 0; i--) //length - 1 indekslerde saymaya 0 dan başladığından dolayıdır.
        printf("%c",code[i]);
    printf("\n");
    return 0;
}