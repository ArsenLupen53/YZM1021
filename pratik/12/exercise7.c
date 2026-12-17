/* Exercise 7: Write Your Own string.h   [***]
Topics: pointers, '\0', how the library functions really work

Write the four functions below.

Rules:
- Do not include string.h.
- Do not use [ ] inside the functions. Use pointers only (*p, p++).
- my_strcmp returns a negative number, 0, or a positive number, like strcmp.

main is ready. Do not change it.

Expected output:
Len=5 Empty=0
Copy=Hello
Joined=Hello World
Compare: 1 1 1 1
*/
#include <stdio.h>

int my_strlen(const char *s)
{
    /* TODO */
    return 0;
}

void my_strcpy(char *dst, const char *src)
{
    /* TODO */
}

void my_strcat(char *dst, const char *src)
{
    /* TODO */
}

int my_strcmp(const char *a, const char *b)
{
    /* TODO */
    return 0;
}

int main()
{
    char text[40] = "";

    printf("Len=%d Empty=%d\n", my_strlen("Hello"), my_strlen(""));

    my_strcpy(text, "Hello");
    printf("Copy=%s\n", text);

    my_strcat(text, " ");
    my_strcat(text, "World");
    printf("Joined=%s\n", text);

    printf("Compare: %d %d %d %d\n",
           my_strcmp("apple", "banana") < 0,
           my_strcmp("same", "same") == 0,
           my_strcmp("car", "ca") > 0,
           my_strcmp("ca", "car") < 0);

    return 0;
}
