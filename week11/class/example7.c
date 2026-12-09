// Pointer function Pass by ref and value example
#include <stdio.h>

void one(int *, int);
void two(int,int*);

int main()
{
    int x=6,y=5;

    one(&x,y);
    printf("x = %d, y = %d\n",x,y); // 10 5

    two(x,&y);
    printf("x = %d, y = %d\n",x,y);// 10 7


    return 0;
}


void one(int *a, int b) {
    // *x 6 y 5
    int temp;
    temp = b + 10; // 15
    *a = 2*b; // *a=x=10
    b = temp+2; // 17
    printf("a(x) = %d,b(y) = %d\n",*a,b); // 10 17
}

void two(int c, int *d)
{ //x 10  *y 5
    int temp;
    temp = 4;
    *d = temp+3; // *d=y=7
    c=temp + 2; // 6
    printf("c(x) = %d,d(y) = %d\n",c,*d); // 6 7
}