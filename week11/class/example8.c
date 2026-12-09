// Pointer function: Manipulation of array elements
#include <stdio.h>

void multi2(int *x,int *y)
{
    *x = (*x)*2;
    *y = (*y)*2;
}

int main()
{
    int a[4] = {1,2,3,4};
    multi2(&a[0], &a[2]);
    printf("%d %d %d %d",a[0],a[1],a[2],a[3]);
    return 0;
}