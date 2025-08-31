#include <stdio.h>

int main(void) {
    int a = 10;
    int *pa = &a;

    printf("a = %d\n", a);
    printf("*pa = %d\n", *pa);

    *pa = 100;
    printf("a = %d\n", a);
    printf("*pa = %d\n", *pa);

    int b = 20;
    pa = &b;
    printf("b = %d\n", b);
    printf("*pa = %d\n", *pa);
}