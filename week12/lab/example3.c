/* Question 2:
Read the record. Reject if it occupied seats exceed capacity.

fgets
sscanf

*/

#include <stdio.h>

int main()
{
    char line[40], room[10];
    int capacity, occupied;
    printf("Data: ");
    if(fgets(line, sizeof(line), stdin) == NULL) return 0; //olduğu gibi okur
    if(sscanf(line, "%9s %d %d", room, &capacity, &occupied) != 3) return 0; //stringi parçalara ayırır herhangi klavyeden girdi yok
    if( (capacity < occupied)) printf("Wrong Entry!!!");
    else printf("Room=%s Free Seats=%d\n", room, capacity - occupied);
    return 0;
}