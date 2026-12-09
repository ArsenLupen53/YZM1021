// Pointer arithmetic by using pointers on arrays
#include <stdio.h>

#define MAX 10

int i_array[MAX] = {0,1,2,3,4,5,6,7,8,9};
float f_array[MAX] = {.0,.1,.2,.3,.4,.5,.6,.7,.8,.9};
int count, *i_ptr;
float *f_ptr;

int main()
{
    i_ptr = i_array;
    f_ptr = &f_array[0]; // both are same

    for(count=0;count<MAX;count++)
    {
        printf("%d\t%f\n",*i_ptr++,*f_ptr++);
    }

    return 0;
}