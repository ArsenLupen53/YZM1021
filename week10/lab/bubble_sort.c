/* Question 5: 


*/
#include <stdio.h>
#include <stdlib.h>


int main(void)
{
    int arr[10];

    int i;
    for (i = 0;i < 10;i++) arr[i] = rand() % 100;

    for (i = 0; i < 10; i++) printf("%d ",arr[i]);

    int temp;
    int k = 10; 
    while (k  > 1) // n sayı için n-1 kere tekrarlarsın
    {
        for (i = 0;i<k-1;i++) 
        {
            if (arr[i] > arr[i+1])
            {
                temp = arr[i];
                arr[i] = arr[i+1];
                arr[i+1] = temp;                
            }
        }
        k--;
    }
    printf("\n");
    for (i = 0; i < 10; i++) printf("%d ",arr[i]);

    return 0;
}