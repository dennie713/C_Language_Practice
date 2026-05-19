#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *link;
} ListNode;

// 刪除中間節點的函式
ListNode* deleteMiddle(ListNode* head) {
    // 【防呆機制 1】如果串列是空的，直接回傳 NULL
    if (head == NULL) {
        return NULL;
    }
    
    // 【防呆機制 2】如果串列只有「1個」節點
    // 中間節點就是自己，刪除後串列變空
    if (head->link == NULL) {
        free(head);
        return NULL;
    }

    // 初始化三個指標
    ListNode *slow = head;
    ListNode *fast = head;
    ListNode *prev = NULL; // 一開始 prev 還沒有東西可以指

    // 快慢指標開始跑
    while (fast != NULL && fast->link != NULL) {
        prev = slow;             // prev 先走到 slow 現在的位置
        slow = slow->link;       // slow 往前走一步
        fast = fast->link->link; // fast 往前走兩步
    }

    // 迴圈結束時：
    // slow 停在中間節點 (就是要刪除的那個)
    // prev 停在 slow 的前一個節點

    // 【執行刪除動作】
    prev->link = slow->link; // 將前一個節點的 link，接上目標的下一個節點 (完美繞過 slow)
    free(slow);              // 釋放記憶體，避免 Memory Leak

    return head; // 回傳原本的頭
}