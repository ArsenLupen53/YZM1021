#include <stdio.h>
int linearSearch(const int array[],int key, int size)
{
    int n;
    for (n = 0; n < size;n++)
    {
        if(array[n] == key)
            return n;
    }
    return -1;
}

int main()
{
    int result;
    int array[6] = {1,5,-6,9,11,6};
    result = linearSearch(array,11,6);
    printf("%d",result);
    return 0;
}