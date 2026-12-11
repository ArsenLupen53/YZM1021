#include <stdio.h>


void sirala3(int *a, int *b, int *c)
{
    int temp;
    if (*b > *a)
    {
        temp = *a;
        *a = *b;
        *b = temp;
    }
    if (*c > *a)
    {
        temp = *a;
        *a = *c;
        *c = temp;
    }
    if (*c > *b)
    {
        temp = *c;
        *c = *b;
        *b = temp;
    }
    
}

int main()
{
    int a = 3, b = 6, c = 1;
    printf("%d %d %d\n",a,b,c);
    sirala3(&a,&b,&c);
    printf("%d %d %d\n",a,b,c);

}