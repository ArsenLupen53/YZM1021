#include <stdio.h>
#define SIZE 8

void say(const int *arr, int size, int *poz, int *neg, int *sifir)
{
    const int *ptr = arr;
    for (;ptr < arr + size;ptr++)
    {
        if (*ptr > 0)
            (*poz)++;
        else if (*ptr < 0)
            (*neg)++;
        else
            (*sifir)++;
    }
}


int main()
{
    int array[SIZE] = {0,8,5,53,-5,-9,-3,0};
    int poz = 0,neg = 0,sifir = 0;
    say(array,SIZE,&poz,&neg,&sifir);
    printf("%d %d %d",poz,neg,sifir);
}