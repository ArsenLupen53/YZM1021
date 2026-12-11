#include <stdio.h>

void f(int *a, int b) { *a = *a + b; b = b * 3; printf("f: %d %d\n", *a, b); }
void g(int a, int *b) { a = a - 1; *b = a * 2; printf("g: %d %d\n", a, *b); }

int main(void) {
    int x = 4, y = 3;
    f(&x, y);
    printf("x=%d y=%d\n", x, y);
    g(x, &y);
    printf("x=%d y=%d\n", x, y);
    return 0;
}