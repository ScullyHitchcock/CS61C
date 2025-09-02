#include <stddef.h>
#include "ll_cycle.h"

int ll_has_cycle(node *head) {
    /* your code here */
    node *slow = head;
    node *fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;           // 一次走一步
        fast = fast->next->next;     // 一次走两步
        if (slow == fast) {
            return 1;                // 有环
        }
    }
    return 0;
}