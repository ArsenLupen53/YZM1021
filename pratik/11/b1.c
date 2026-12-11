#include <stdio.h>

void kare_al(int *n)
{
    *n = *n * *n;
}

void topla_carp(int a, int b, int *toplam, int *carpim)
{
    *toplam = a + b;
    *carpim = a * b;
}



int main()
{
    int a = 7;
    int b = 3;

    printf("%d %d\n",a,b);
    kare_al(&a);
    printf("%d\n",a);
    topla_carp(a,b,&a,&b);
    printf("%d %d\n",a,b);
    return 0;
}