#include <stdio.h>

void minmax(const int *arr, int size, int *min, int *max)
{
    const int *ptr = arr;
    *min = *ptr;
    *max = *ptr;
    for (;ptr < arr + size;ptr++)
    {
        if (*ptr < *min)
            *min = *ptr;
        if (*ptr > *max)
            *max = *ptr;
    }

}


int main()
{
    int arr[6] = {2,9,5,3,1,8};
    int max,min;

    minmax(arr,6,&min,&max);

    printf("%d %d",min,max);
}