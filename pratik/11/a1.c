#include <stdio.h>

int main()
{
    int a = 10, b = 20;
    int *p = &a, *q = &b;
    *p = *q + 5;
    q = p;
    *q = *q * 2;
    printf("%d %d %d %d\n", a, b, *p, *q);
}