//Pointer Example 3
#include <stdio.h>


int main()
{
    int *px, *py;
    int x = 3, y = 4;

    px = &x;
    py = &y;
    py = px;

    *py = 5;

    printf("%d\n",*px);
    printf("%d\n",x);
    printf("%d\n",y);
    printf("%d\n",*py);

    return 0;
}