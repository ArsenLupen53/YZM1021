// Pointer Example1 

#include <stdio.h>

int var = 1;
int *ptr;

int main()
{
    ptr = &var;
    printf("Direct access, var = %d\n",var);
    printf("Indirect access, var = %dn\n",*ptr);

    printf("Address of var = %p\n",&var);
    printf("Address of var = %p\n",ptr);

    return 0;
}