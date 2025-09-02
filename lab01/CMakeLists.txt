cmake_minimum_required(VERSION 3.10)
project(lab01 C)
set(CMAKE_C_STANDARD 11)

# 建一个可执行程序 target：test_ll_cycle
# 一定把实现文件 ll_cycle.c 也加进来（仅有 .h 不够）
add_executable(test_ll_cycle
        test_ll_cycle.c
        ll_cycle.c
)

# 若 ll_cycle.h 不在同目录，改成你头文件所在目录
# target_include_directories(test_ll_cycle PRIVATE .)