// Pointer Example2

#include <stdio.h>

int main()
{
    int x = 6;
    int *xptr;

    xptr = &x;
    x = *xptr + 1; // x= x+1
    
    printf("X = %d\n",x);

    return 0;
}