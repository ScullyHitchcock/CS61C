#include <stdio.h>

struct Node {
    char *value;
    struct Node *next;
};
typedef struct Node *List;

/* Create a new (empty) list */
List new_list(void) {
    return NULL;
}