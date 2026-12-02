// Histogram
#include <stdio.h>

int main()
{
    int a[7] = {5,4,7,1,0,8,3};
    int i,j;

    printf("%s%13s%17s\n","Element","Value","Histogram");

    for(i=0;i<7;i++)
    {
        printf("%7d%13d\t\t",i,a[i]);
        for(j=1;j<=a[i];j++)
            printf("%c",'*');
        printf("\n");
    }
    return 0;
}