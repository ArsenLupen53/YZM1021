// Tracking the changes
#include <stdio.h>

void fun(int b[],int n);

int main()
{
    int i;
    int a[] = {1,2,3};
    fun(a,3);

    printf("\n\nIn main fucntion ");
    for (i=0;i<3;i++)
        printf("%d ",a[i]);

    return 0;
}

void fun(int b[],int n)
{
    int i;
    printf("\n\nIn main fucntion ");
    for(i=0;i<3;i++)
    {
        printf("%d ",b[i]);
        b[i] = 8;
    }
}