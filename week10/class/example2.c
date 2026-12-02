// Summing values in an array from 1 to N
#include <stdio.h>

int main()
{
    int i,N,total = 0;

    printf("Ente N Value: ");
    scanf("%d",&N);

    int array[N];

    for(i = 0; i < N; i++)
    {
        array[i] = i + 1;
        total = total + array[i];
    }

    printf("---Elements of your array---\n\n");
    for(i = 0; i < N; i++)
    {
        printf("%d ",array[i]);
    }

    printf("\nTotal is %d",total);
    return 0;
}