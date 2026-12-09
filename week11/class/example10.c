// Pointer Function: Sorting three integer numbers
#include <stdio.h>


void swap(int *, int *);

int main()
{
    int x,y,z;

    printf("Enter three integers: ");
    scanf("%d %d %d",&x,&y,&z);

    if (x>y)
        swap(&x,&y);
    if (x>z)
        swap(&x,&z);
    if (y>z)
        swap(&y,&z);

    printf("%d %d %d",x,y,z);
    return 0;
}

void swap(int *x, int *y)
{

    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}