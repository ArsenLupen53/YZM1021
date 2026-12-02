// 2D arrays (matrix) generation and printing
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int a,b;
int rand_array[3][3];

int main()
{
    srand(time(NULL));
    for (a=0;a<3;a++)
    {
        for(b=0;b<3;b++)
        {
            rand_array[a][b] = rand()%10;
        }
    }

    for (a=0;a<3;a++)
    {
        for(b=0;b<3;b++)
        {
            printf("\nrand_array[%d][%d] =  ",a,b);
            printf("%d",rand_array[a][b]);
        }
    }
    
    return 0;
}