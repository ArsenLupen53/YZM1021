/* Exercise 9: Student Record   [**]
Topics: fgets + sscanf for input, sprintf for output

Read one line in this format: name midterm final
The name is one word of at most 19 characters. The grades are integers.

Print "Invalid record" if:
- a field is missing or is not a number,
- a grade is not between 0 and 100,
- there is something extra at the end of the line.

Otherwise: average = midterm * 0.4 + final * 0.6
The student passes if the average is at least 50.
Build the result in a char array with sprintf, then print it with puts.

Hint: sscanf returns how many items it read. What if you try to read one
more item than you need?

Examples:
Record: Ayse 70 85
Ayse Avg=79.00 PASS

Record: Ali 30 45
Ali Avg=39.00 FAIL

Record: Ali 70 85 90
Invalid record
*/
#include <stdio.h>

int main()
{
    /* TODO */
    char text[40],name[20];
    int midterm,final,average;
    printf("Record: ");
    if (fgets(text,sizeof(text),stdin) == NULL) {
    printf("Invalid Record");
    return 0;
}
    if (sscanf(text,"%s %d %d",name,&midterm,&final) != 3){
     printf("Invalid Record");
    return 0;
    }
    average = midterm *0.4 + final * 0.6;
    if (average >= 50)
        printf("%s Avg=%d PASS",name,average);
    else
        printf("%s Avg=%d FAIL",name,average);
    return 0;
}
