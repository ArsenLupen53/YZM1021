#include <stdio.h>

int toplam(const int *arr, int size)
{
    int toplam=0;
    const int *p = arr;

    for (; p < arr + size;p++)
    {
        toplam+= *p;
    }
    return toplam;
}

double ortalama(const int *arr, int size)
{
    double ortalama = 0;


    return (double)(toplam(arr,size) / size);
}


int main()
{

    int array[6] = {1,2,9,5,3,8};

    printf("%d %lf",toplam(array,6),ortalama(array,6));
}