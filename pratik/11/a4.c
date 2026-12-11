#include <stdio.h>

int main()
{
    int arr[3] = {1, 5, 9};
    int *p = arr;
    int x = *p++;
    int y = (*p)++;
    int z = *++p;
    printf("%d %d %d\n", x, y, z);
    printf("%d %d %d\n", arr[0], arr[1], arr[2]);
}