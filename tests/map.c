#include <stdio.h>

int x2(const int x) {
    return x * 2;
}

int x10(const int x) {
    return x * 10;
}

void mutate_map(int arr[], int size, int(*f) (int)) {
    for (int i = 0; i < size; i++)
        arr[i] = (*f)(arr[i]);
}

void print_array(int arr[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main(void) {
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    print_array(arr, 9);
    mutate_map(arr, 9, &x2);
    print_array(arr, 9);
    mutate_map(arr, 10, &x10);
    print_array(arr, 9);
}