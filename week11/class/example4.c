// Printing 3 types of addresses using pointers
#include <stdio.h>

int main()
{

    int ctr;
    short array_s[5];
    float array_f[5];
    double array_d[5];

    printf("\tShort\t\t/Float\t\tDouble\n\n");

    for(ctr = 0;ctr < 5;ctr++)
        printf("\t%p\t\t%p\t\t%p\n",&array_s[ctr],&array_f[ctr],&array_d[ctr]); //%p kullanınca hexadecimal veriyor %d kullanınca 10luk sistemde veriyor ama vscode derleyicisi çalıştırmıyor


    return 0;
}