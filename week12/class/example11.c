// Using getchar and puts functions in a string
#include <stdio.h>

int main()
{
    char c;
    char sentence[80];
    int i;
    // getchar()
    puts("Enter a line of text: ");
    while((c=getchar())!='\n')
    {
        sentence[i++] = c; //i++ means: first do then increase
    }
    sentence[i] = '\0';

    puts("\nThe line entered was: "); // cannot use convergence specifiers %s , sentence
    puts(sentence); //normally we can do it in a printf with one line
    
    return 0;
}