#include <stdio.h>
#include "bit_ops.h"

// Return the nth bit of x.
// Assume 0 <= n <= 31
unsigned get_bit(unsigned x,
                 unsigned n) {
    // YOUR CODE HERE
    // Returning -1 is a placeholder (it makes
    // no sense, because get_bit only returns 
    // 0 or 1)
    // 将 x 右移 n 位，然后与 0001 进行与运算
    // 等价于原 x 的第 n 位值 n_bit 与 0001 进行与运算
    // 如果 n_bit 为 1 则返回 1，否则返回 0
    return x >> n & 1;
}
// Set the nth bit of the value of x to v.
// Assume 0 <= n <= 31, and v is 0 or 1
void set_bit(unsigned * x,
             unsigned n,
             unsigned v) {
    // YOUR CODE HERE

    // 假设 n = 2，x = 0111，v = 0 or 1
    // 1. 将 x 的第 n 位清零：0111 -> 0101
    *x = *x & ~(1 << n);
    // 2. 将 v 偏移 n 位：000v -> 00v0
    v = v << n;
    // 3. 将 x 与 v 进行 OR 运算：0111 | 00v0 -> 01v1
    *x = *x | v;
}
// Flip the nth bit of the value of x.
// Assume 0 <= n <= 31
void flip_bit(unsigned * x,
              unsigned n) {
    // YOUR CODE HERE
    // 1. 将 1 向左移 n 位：0001 -> 0010
    // 2. 将 x 与 0010 进行 异或XOR 运算：如果两者只有其一为真返回真，否则返回假
    // 1110 ^ 0010 = 1100; 0010 ^ 0010 = 0000
    *x = *x ^ (1 << n);
}

