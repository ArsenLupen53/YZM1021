/* Question Extra:
    initialize an int array, fill it with random numbers between 0 and 100
    show: you will iterate over array print out its items
    triple: multiply each item in the list with 3
    half: you are going to divide elements of array with 2
    foreach: array, size, the function pointer
        if size is smaller than 0
        execute the given function

*/
#include <stdio.h>
#include <stdlib.h>
#define SIZE 15

void show(int *arr, int size) {
    int i;
    for (i = 0; i < size; i++) printf("%d ",arr[i]);
    printf("\n");
}

void triple(int *arr, int size) {
    int i;
    for (i = 0;i < size; i++) arr[i] *= 3; 
}

void half(int *arr, int size) {
    int i;
    for (i = 0;i < size; i++) arr[i] /= 2;
}

void foreach(int *arr, int size, void (*fn) (int*, int)) {
    if (size <= 0) return;
    fn(arr, size);
}

int main()
{
    int arr[SIZE];
    int i;
    for (i = 0; i < SIZE; i++)
    {
        arr[i] = rand() % 100;
    }

    foreach(arr, SIZE, show);
    foreach(arr, SIZE, triple);
    foreach(arr, SIZE, show);
    foreach(arr, SIZE, half);
    foreach(arr, SIZE, show);
    return 0;
}