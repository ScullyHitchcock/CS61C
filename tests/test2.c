#include <stdio.h>

int main(void) {
    int arr[3] = {1, 2, 3};

    printf("arr     = %p\n", arr);      // 数组名退化为 &arr[0]
    printf("&arr    = %p\n", &arr);     // 整个数组的地址
    printf("&arr[0] = %p\n", &arr[0]);  // 首元素地址

    printf("\n");

    printf("*arr    = %d\n", *arr);     // 首元素的值 → 1
    printf("arr[0]  = %d\n", arr[0]);   // 同上 → 1

    printf("\n");

    printf("arr+1   = %p\n", arr + 1);  // 向后跳 1 个 int → 地址 +4
    printf("&arr+1  = %p\n", &arr + 1); // 向后跳整个数组 → 地址 +12

    return 0;
}