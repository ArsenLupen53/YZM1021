//Assign numbers to an array with an exit option. Print the array
#include <stdio.h>

int main()
{
    int value[10];
    int ctr, i, num=0; //ctr stands for counter

    printf("Maximum capacity is 10!!\n\n");
    for(ctr=0;ctr<10 && num != 99;ctr++)
    {
        printf("Enter %d. number, 99 to quit ", ctr+1);
        scanf("%d",&num);
        value[ctr] = num;
    }
    if (value[ctr-1] == 99)
    {
        for(i=0;i<ctr-1;i++)
            printf("\n%d number: %d",i+1,value[i]);
    }
    else
    {
        for(i=0;i<ctr;i++)
            printf("\n%d number: %d",i+1,value[i]);
    }

    return 0;
}