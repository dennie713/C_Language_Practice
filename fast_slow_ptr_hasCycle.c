#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node{
    int data;
    struct Node *link;
}ListNode;

bool hasCycle(ListNode *head) {
    ListNode *slow = head;
    ListNode *fast = head;

    while(fast && fast->link) { //如果linklist出現NULL，代表不是封閉，不會有CYCLE
        fast = fast->link->link;
        slow = slow->link;
        
        if(fast == slow) {
            return true;
        }
    }
    return false;
}

ListNode *detectCycle(ListNode *head) {
    ListNode *fast = head;
    ListNode *slow = head;
    while(fast && fast->link){
        fast = fast->link->link;
        slow = slow->link;

        if(fast==slow){ //fast與slow相遇，代表有環
            fast = head; //將fast移到開始，slow從交會點出發
            while(1){
                if(fast==slow) return fast; //相遇的點就是環的起點
                fast = fast->link;
                slow = slow->link;
            }
        }
    }
    return NULL;
}