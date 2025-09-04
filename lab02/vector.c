/* Include the system headers we need */
#include <stdlib.h>
#include <stdio.h>

/* Include our header */
#include "vector.h"

/* Define what our struct is */
struct vector_t {
    size_t size;
    int *data;
};

/* Utility function to handle allocation failures. In this
   case we print a message and exit. */
static void allocation_failed() {
    fprintf(stderr, "Out of memory.\n");
    exit(1);
}

/* Bad example of how to create a new vector */
vector_t *bad_vector_new() {
    /* Create the vector and a pointer to it */

    // 创建 vector_t 结构 v，以及指向 v 的指针 retval
    vector_t *retval, v;
    retval = &v;

    /* Initialize attributes */
    retval->size = 1;

    // 通过 malloc() 为 retval->data 即 v.data 分配一个 int 大小的内存块（在 heap 中储存）
    // 意味着 retval->data 不会随函数结束而被删除
    retval->data = malloc(sizeof(int));
    if (retval->data == NULL) {
        allocation_failed();
    }

    // 内存块写入一个 0
    retval->data[0] = 0;

    // 返回 v 的指针 retval，但当函数结束后，v 会被回收，retval 将成为空指针
    return retval;
}

/* Another suboptimal way of creating a vector */
vector_t also_bad_vector_new() {
    /* Create the vector */

    // 在栈上创建一个 vector_t 类型变量 v
    vector_t v;

    /* Initialize attributes */

    // 在栈上创建 int 类型数据赋值给 v.size
    v.size = 1;
    // 在 heap 上分配内存，写入 int 数据 0，令 v.data 指向它
    v.data = malloc(sizeof(int));
    if (v.data == NULL) {
        allocation_failed();
    }
    v.data[0] = 0;

    // 直接返回在栈上保存的结构本体给调用者不安全。
    // 应该在堆中创建内存空间，保存结构体，并返回这个空间的指针。
    return v;
}

/* Create a new vector with a size (length) of 1
   and set its single component to zero... the
   RIGHT WAY */
vector_t *vector_new() {
    /* Declare what this function will return */
    vector_t *retval;

    /* First, we need to allocate memory on the heap for the struct */
    retval = malloc(sizeof(vector_t));

    /* Check our return value to make sure we got memory */
    if (!retval) {
        allocation_failed();
    }

    /* Now we need to initialize our data.
       Since retval->data should be able to dynamically grow,
       what do you need to do? */
    retval->size = 1;
    retval->data = malloc(sizeof(int));

    /* Check the data attribute of our vector to make sure we got memory */
    if (!retval->data) {
        // 如果 data 内存分配失败，就要把上面分配成功的内存释放并中断操作
        free(retval); //Why is this line necessary?
        allocation_failed();
    }

    /* Complete the initialization by setting the single component to zero */
    retval->data[0] = 0;

    /* and return... */
    return retval;
}

/* Return the value at the specified location/component "loc" of the vector */
int vector_get(vector_t *v, size_t loc) {

    /* If we are passed a NULL pointer for our vector, complain about it and exit. */
    if(v == NULL) {
        fprintf(stderr, "vector_get: passed a NULL vector.\n");
        abort();
    }

    /* If the requested location is higher than we have allocated, return 0.
     * Otherwise, return what is in the passed location.
     */
    if (loc < v->size) {
        return v->data[loc];
    }
    return 0;
}

/* Free up the memory allocated for the passed vector.
   Remember, you need to free up ALL the memory that was allocated. */
void vector_delete(vector_t *v) {
    /* YOUR SOLUTION HERE */

    // 1 free v->data 指向的数据的内存
    free(v->data);

    // 2 free v 指向的结构体的内存
    free(v);
}

/* Set a value in the vector. If the extra memory allocation fails, call
   allocation_failed(). */
void vector_set(vector_t *v, size_t loc, int value) {
    /* What do you need to do if the location is greater than the size we have
     * allocated?  Remember that unset locations should contain a value of 0.
     */

    /* YOUR SOLUTION HERE */
    // 如果 loc 小于 size，说明当前 data 的长度足够操作 data[loc] = value
    // 否则扩展 data 的长度，将扩展部分内容初始化为 0，最后操作 data[loc] = value
    if (loc >= v->size) {
        const size_t old_size = v->size;
        const size_t new_size = loc + 1;

        int *tmp = realloc(v->data, sizeof(int) * new_size);
        if (!tmp) {
            allocation_failed();
        }
        v->data = tmp;
        for (int i = old_size; i < loc; i++) {
            v->data[i] = 0;
        }
        v->size = new_size;
    }
    v->data[loc] = value;
}