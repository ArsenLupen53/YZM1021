/*
Question 2:
reverse: arr -> reversed arr
    1 5 3
    3 5 1
show: iterate each item in the array, print them
you have to pointer for iteration


arr = generate randomly

*/


#include <stdio.h>
#include <stdlib.h>
#define SIZE 20

void reverse(int* src, int* dst, int size)
{
    int *ptr1;
    int *ptr2 = dst + size - 1; //içine adres tanımlıyoruz
    for (ptr1 = src; ptr1 < src + SIZE; ptr1++)
    {
        *ptr2 = *ptr1;
        ptr2--;
    }
}

void show(int* arr, int size)
{
    int* ptr; // can not change array address
    for (ptr = arr; ptr < arr + size; ptr++) printf("%d (%p) ", *ptr,ptr);
    printf("\n");

}

int main(void)
{
    int src[SIZE], dst[SIZE];
    int i;
    for(i = 0; i < SIZE;i++) src[i] = rand() % 100;

    show(src,SIZE);
    reverse(src,dst,SIZE);
    show(dst,SIZE);
    return 0;
}