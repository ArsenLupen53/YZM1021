// Pointer Function: Swapping content of two variables
#include <stdio.h>

void change(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    int a,b;
    printf("Enter two integers: ");
    scanf("%d %d",&a,&b);

    change(&a,&b);
    printf("\n%d %d",a,b);
    return 0;
}
