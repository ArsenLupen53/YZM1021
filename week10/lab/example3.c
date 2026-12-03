/* Question 3: 

calibrate n sensor readings
read n 1-8
n integer readings -100 100
offset -10 10
use 2 arrays of capacity 8
copy the original reading into a second array with a loop before changing anything
whole array assignment not allowed

void calibrate(int a[],int n, int offset)
add offset to every reading
limit values 0 100
110 100
print old and new values print changed value (shows how many values changed)
function changed the clallers array, without printing

in main print old new and changed

*/

#include <stdio.h>
#define MAX 8

void calibrate(int a[],int n, int offset);

int main(void)
{
    int a[MAX], original[MAX], n, offset, i, changed = 0;
    printf("n: ");
    scanf("%d",&n);
    printf("Values: ");
    for(i = 0; i<n;i++)
    {
        scanf("%d",&a[i]);
        original[i] = a[i]; // boşluk bırakmalı yazınca da bu kod çalışıyor
    }
    printf("Offset: ");
    scanf("%d",&offset);
    calibrate(a,n,offset);

    for(i=0;i<n;i++)
    {
        printf("%d:%d ",original[i],a[i]);
        if (original[i] != a[i])
            changed++;
    }

    printf("\nChanged:%d\n",changed);
    return 0;
}


void calibrate(int a[],int n, int offset){
    int i;
    for(i = 0; i < n;i++)
    {
        a[i] += offset;
        if (a[i] > 100)
            a[i] = 100;
        else if(a[i] < 0)
            a[i] = 0;
    }
}