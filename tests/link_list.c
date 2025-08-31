#include <stdio.h>
#include <stdlib.h>
#include <string.h>


/* 创建 Node 结构 */
struct Node {
    // value 指针，指向储存的数据
    char *value;
    // next 指针，指向下一个节点
    struct Node *next;
};
/* 定义 List 结构：指向一个 Node 结构的指针 */
typedef struct Node *List;

/* 在原 list 头部插入新节点，节点内容为 string，返回新节点指针 */
List list_add(List list, char *string) {
    // 创建新节点指针，为其分配内存空间
    List new_node = (List) malloc(sizeof(struct Node));
    // 创建新空间储存 value 数据，然后将 new_node->value 指针指向它
    new_node->value = (char *) malloc(strlen(string) + 1);
    strcpy(new_node->value, string);
    // 将 new_node->next 指针与旧指针 list 共享
    new_node->next = list;
    return new_node;
}

/* 在原 list 的开头插入一个节点 */
void insert(List *list, char *string) {
    // 创建新节点指针，为其分配内存空间
    List new_node = malloc(sizeof(struct Node));
    new_node->value = malloc(strlen(string) + 1);
    strcpy(new_node->value, string);
    new_node->next = *list;

    *list = new_node;
}

/* 在原 list 的末尾添加一个节点 */
void append(List *list, char *string) {
    // 创建新节点指针，为其分配内存空间
    List new_node = malloc(sizeof(struct Node));
    new_node->value = malloc(strlen(string) + 1);
    strcpy(new_node->value, string);
    // 将 new_node->next 指针指向 NULL
    new_node->next = NULL;

    // 如果 list 是空，则指向新节点
    if (!*list) {
        *list = new_node;
    // 否则将 list 的最后一个节点的 next 指针与 new_node 共享
    } else {
        List last_node = *list;
        while (last_node->next) {
            last_node = last_node->next;
        }
        last_node->next = new_node;
    }
}