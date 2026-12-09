//Pointer Function Exp 1
#include <stdio.h>

void function(int *a)
{
    *a = 8;
    printf("In function: %d\n\n",*a);
}

int main()
{
    int s = 1;
    printf("Before calling function: %d\n\n",s);
    function(&s);
    printf("After calling function: %d\n\n",s);

    return 0;
}