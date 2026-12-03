/* Question 4: 
7 people
we want to play some games
game 1,2,3,4

votes from user
you will print out how many votes are there for each game
the one that won, the one with most vote

get query from user
search for it in the votes and show its index where it is shown at first

*/

#include <stdio.h>

int first_vote(const int votes[],int n, int code)
{
    int i;
    for (i = 0; i < n;i++)
    {
        if(votes[i] == code) return i + 1;
    }
    return -1;
}


int main(void)
{
    int votes[20],count[4] = {0};
    int n;
    printf("N: ");
    scanf("%d",&n);
    int i;
    for(int i = 0;i<n;i++)
    {
        scanf("%d", &votes[i]);
        count[votes[i]-1]++; // oyun 1 0. indekste mantığı
    }
    int q;
    printf("Query: ");
    scanf("%d",&q);

    int j, top = 0;
    for (i=0;i < 4;i++)
    {
        printf("%d: ", i+1);
        for (j=0;j<count[i];j++) printf("*");
        printf("\n");
        if (count[i] > count[top]) top = i;
    }

    printf("Top: %d, First= %d",top+1,first_vote(votes,n,q));
    return 0;
}