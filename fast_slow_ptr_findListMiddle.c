#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node{
    int data;
    struct Node *link;
}ListNode;

// 應用：Split linded list into two parts>
// e.g. 1->2->3->4, l1: 1->2, l2: 3->4
// e.g. 1->2->3->4->5, l1: 1->2->3, l2: 4->5
ListNode *findMiddle(ListNode *head) {
    ListNode* slow = head;
    ListNode* fast = head->link;
    while(fast && fast->link){
        slow = slow->link;
        fast = fast->link->link;
    }
    ListNode* l1 = head;
    ListNode* l2 = slow->link;
    slow->link = NULL; // disconnect two parts
}
