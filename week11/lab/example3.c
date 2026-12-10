/*
Question 3:
7 lowercase day names monday - sunday    days array
length takes a string , calculates the length of string without any funcitons
return the distance from the string

longest takes array of days, number of days variable, longest day name index, length of the longest day

print every name, length of the name, first and third letter of each name
print the longest name, index and length

*/

#include <stdio.h>

int length(const char *s)
{
    const char *p = s;
    while(*p != '\0')
        p++;
    return (p-s);
}

void longest(const char *list[],int n, int *index, int *len)
{
    int i,current;
    *index = 0;
    *len = length(list[0]);
    for(i =1;i < n;i++)
    {
        current = length(list[i]);
        if (current > *len)
        {
            *index = i;
            *len = current;
        }
    }
}

int main()
{
    const char *days[] = {"monday","tuesday","wednesday","thursday","friday","saturday","sunday"};
    int n = (int)(sizeof(days) / sizeof(days[0]));
    int i, index, len;
    for(i = 0;i < n; i++)
    {
        printf("%s %d %c %c\n",days[i],length(days[i]), *days[i], *(days[i] + 2));
    }
    longest(days,n,&index,&len);
    printf("Max=%s Index= %d Len=%d\n",days[index],index,len);


    return 0;
}