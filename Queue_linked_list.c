#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// 建立linked list節點
typedef struct Node {
    int data;
    struct Node *link;
}Q_Node;

// 建立一個queue:頭尾節點、長度
typedef struct queue {
    int size;
    Q_Node *front, *tail ;
}Queue;

// queue初始化
void initQueue(Queue *q) {
    q->front = NULL;
    q->tail= NULL;
    q->size = 0;
}

// 檢查queue是否為空
int QueueisEmpty(Queue *q) {
    return (q->front == NULL);
}

// 取最前面一筆的資料
int getFront(Queue *q) {
    return q->front->data;
}

// 取最後面一筆的資料
int getTail(Queue *q) {
    return q->tail->data;
}

// 取queue的size
int getSize(Queue *q) {
    return q->size;
}

// push function
void push(Queue *q, int data) {
    Q_Node *newNode = (Q_Node*)malloc(sizeof(Q_Node));
    newNode->data = data;
    newNode->link = NULL;
    if (QueueisEmpty(q)) {
        q->front = newNode;
    }
    else {
        q->tail->link = newNode;
    }
    q->tail = newNode;
    q->size++;
}

// pop function
void pop(Queue *q) {
    if (QueueisEmpty(q)) {
        return;
    }
    Q_Node *temp = q->front;
    q->front = q->front->link;
    free(temp);
}

int main() {
    Queue myQueue;
    initQueue(&myQueue); // 記得傳遞位址

    push(&myQueue, 10);
    push(&myQueue, 20);
    push(&myQueue, 30);

    printf("Front: %d\n", getFront(&myQueue)); // 預期：10
    printf("TAIL: %d\n", getTail(&myQueue));   // 預期：30

    pop(&myQueue); // 移除 10
    printf("After pop, Front is now: %d\n", getFront(&myQueue)); // 預期：20

    // 釋放剩餘節點 (C 語言沒有解構子，好習慣是手動清空)
    while (!QueueisEmpty(&myQueue)) {
        pop(&myQueue);
    }

    return 0;
}