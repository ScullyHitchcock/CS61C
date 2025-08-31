#include <stdio.h>

void add_one(int *x) {
    *x = *x + 1;
}

int main(void) {
    int y = 3;
    // int *z = &y;
    add_one(&y);
    printf("%d\n", y);
    return 0;
}