/* Question 6:
Replace Every Matching Substring
A match can be inside a word. The search is case-sensitive
*/
#include <stdio.h>
#include <string.h>


int main()
{
    char line[80];
    printf("Sentence: ");
    gets(line); //entera basana kadar ne yazıldıysa okur boşluklar dahil. scanf de ise boşluk görünce durur.

    char *p = strstr(line,"day"); //strstr bir yazının içinde başka yazıyı arar. bulursa ilk eşleşmenin başladığı adresi döndürür.
    int count = 0;
    while (p != NULL) {
        strncpy(p, "fun", 3); // strcpy cuts end so that is why we use strncpy
        p = strstr(p,"day");
        count++;
    }
    puts(line);
    printf("%d",count);
    return 0;
}