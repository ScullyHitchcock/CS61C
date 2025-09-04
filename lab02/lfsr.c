#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include "lfsr.h"

void lfsr_calculate(uint16_t *reg) {
    /* YOUR CODE HERE */
    // 求 reg 的第 0 2 3 5 位的值
    unsigned i0 = (*reg >> 0) & 1;
    unsigned i2 = (*reg >> 2) & 1;
    unsigned i3 = (*reg >> 3) & 1;
    unsigned i5 = (*reg >> 5) & 1;


    // 对所有值进行 XOR 运算得出结果，将结果左移 15 位
    unsigned new = (i5 ^ i3 ^ i2 ^ i0) << 15;

    // 将原数字整体右移
    *reg = *reg >> 1;

    // 将数字的第 15 位替换成 new
    *reg = *reg | new;

}

