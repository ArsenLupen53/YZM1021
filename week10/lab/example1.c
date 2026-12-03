/* Question 1: 

5 shelves need at least 10 items each.
Read all 5 stock into array first.
Then calculate what each shelf needs. 
A shelf already holding 10 or more needs 0
Print shelf:needed pairs of each shelf, then Total needed pairs.

*/
#include <stdio.h>
#define SIZE 5

int main(void)
{
    int stock[SIZE], i, needed, total=0;
    printf("Stocks: ");
    for(i=0;i<SIZE;i++)
        scanf("%d",&stock[i]); // enterla girince de oluyor boşlukla girince de
    for(i=0;i<SIZE;i++)
    {
        needed=0;
        if(stock[i] < 10)
            needed = 10 - stock[i];
        else
            needed = 0;
        total+=needed;
        printf("%d:%d ",i+1,needed);
    }
    printf("\nTotal=%d", total);

    return 0;
}