// Copy and paste a word to a string
#include <stdio.h>
#include <string.h>

int main()
{
    char A[20], B[20], C[40];

    printf("Enter your name: ");
    scanf("%s",A);
    printf("Enter your surname: ");
    scanf("%s",B);

    strcpy(C,A);
    strcat(C," ");
    strcat(C,B);

    printf("%s",C);

    return 0;
}