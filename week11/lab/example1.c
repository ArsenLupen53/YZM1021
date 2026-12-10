/*
Question 1:
 Read 6 int with loop using pointer into array
 Go back to 1st element and visit all 6 readings with loop again


Print negatives and count(negative numbers)
*/


#include <stdio.h>
#define SIZE 6

int main(void)
{

    int readings[SIZE], *p, count = 0;
    printf("Numbers: ");
    for (p = readings; p < readings + SIZE;p++)
    {
        scanf("%d",p);
    }
    printf("Negatives: ");
    for(p = readings; p < readings + SIZE; p++)
    {
        if (*p < 0)
        {
            printf(" %d",*p);
            count++;
        }
    }

    printf("\nCount=%d\n",count);

    return 0;
}