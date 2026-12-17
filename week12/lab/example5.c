/* Question 4:
Compare mirrored pairs. Each? may become a different lowercase letter.

aa??baa

*/
#include <stdio.h>
#include <string.h>

int can_mirror(const char *code) {
    int i, len = (int)strlen(code);
    for(i=0;i<len/2;i++) {
        if(code[i] != code[len -i -1] && code[i] != '?' && code[len -1 -i] != '?') return 0;
    }
    return 1;
}

int main()
{
    char code[20];
    printf("Code: ");
    if( scanf("%19s",code) != 1) return 0;
    if(can_mirror(code)) puts("Yes");
    else puts("No");


    return 0;
}