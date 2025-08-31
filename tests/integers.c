#include <stdio.h>

void increment(int **p) {
    *p = *p + 1;
}

int main(void) {
    int arr[] = {1, 2, 3, 4, 5};
    int *ptr = arr;
    increment(&ptr);
    printf("%d\n", *ptr);
}