#include <stdio.h>

int add_one(int x) {
    x = x + 1;
    return x;
}

int main(void) {
    int y = 3;
    y = add_one(y);
    printf("%d\n", y);
    return 0;
}