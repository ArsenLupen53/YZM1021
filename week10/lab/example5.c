/* Question 5:

buy the most tickets within a budget
read n 1 10
n int prices 0 1000
budget 0 2000

void sort_prices(int p[], int n) sort with selection sort
sort ascending lower to higher

int buy_count(const int p[]) calculate number of tickets that fits the budget, how many tickets

in main print sorted prices buy value (how many tickets)

*/

#include <stdio.h>
#define MAX 10

void sort_prices(int p[],int n);
int buy_count(const int p[], int n, int budget);

int main(void){
    int p[MAX],n,budget,i;

    printf("n: ");
    scanf("%d",&n);

    printf("Prices: ");
    for (i=0;i<n;i++)
    {
        scanf("%d", &p[i]);
    }
    printf("Budget: ");
    scanf("%d",&budget);
    sort_prices(p,n);
    for (i=0;i<n;i++)
        printf("%d ",p[i]);
    printf("\nBuy=%d\n", buy_count(p,n,budget));

    return 0;
}

void sort_prices(int p[],int n)
{
    int i,j,smallest,temp;
    for(i = 0; i < n-1;i++) //last one will be already sorted
    {
        smallest = i;
        for (j = i + 1;j < n; j++) // ancak burda en sona kadar bakarız çünkü en küçük en sonda da olabilir.
        {
            if(p[j] < p[smallest])
                smallest = j;
        }
        temp = p[i];
        p[i] = p[smallest];
        p[smallest] = temp;
        
    }
}

int buy_count(const int p[],int n, int budget)
{
    int i, total = 0, count = 0;
    for (i=0;i<n;i++)
    {
        if (total + p[i] > budget)
            break;
        total += p[i];
        count++;
    }
    return count;
}