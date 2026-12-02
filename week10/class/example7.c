// Function: Finding largest element in an array

#include <stdio.h>

#define MAX 5
int array[MAX], count; // global king

int largest(int num_array[],int length);

int main()
{

    for (count=0;count<MAX;count++)
    {
        printf("Enter an integer value: ");
        scanf("%d", &array[count]);
    }
    printf("Largest element: %d",largest(array,MAX));
    return 0;
}

int largest(int num_array[],int length)
{
    int biggest = 0;
    for (count=0;count<length;count++)
    {
        if(num_array[count]>biggest)
            biggest = num_array[count];
    }
    return biggest;
}