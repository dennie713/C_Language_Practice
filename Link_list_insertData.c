#include<stdio.h>
#include<stdlib.h>

typedef struct node {
    int data;
    struct node *link;
} Node;

void add_at_end(Node *head, int data);
Node* getNodeAt(Node *head, int index);
void insertData(Node *head, int data);
Node* reverseData(Node *head);
void printData(Node *head);

int main() {
    Node *head = (Node *)malloc(sizeof(Node));
    head->data = 00;
    head->link = NULL;

    Node *ptr = head;
    add_at_end(ptr, 12);
    add_at_end(ptr, 34);
    add_at_end(ptr, 56);
    add_at_end(ptr, 78);

    Node *pos = getNodeAt(head, 4); // 找到資料為 34 的那個位置
    if (pos != NULL) {
        insertData(pos, 99); // 在 34 後面插進 99
    }

    ptr = head;

    printData(head);
    head = reverseData(head);
    printData(head);

    return 0;
}

void add_at_end(Node *head, int data) {
    Node *ptr, *temp;
    ptr = head;
    temp = (Node *)malloc(sizeof(Node));
    temp->data = data;
    temp->link = NULL;

    while(ptr->link != NULL) {
        ptr = ptr->link;
    }
    ptr->link = temp;
}

Node* getNodeAt(Node *head, int index) {
    Node *curr = head;
    int count = 0;
    while (curr != NULL && count < index) {
        curr = curr->link;
        count++;
    }
    return curr; // 回傳第 n 個位置的指標
}

void insertData(Node *prev_node, int data) {
    if (prev_node == NULL) return; // 防呆：確保前一個節點存在

    // 1. 建立新節點
    Node *temp;
    temp = (Node *)malloc(sizeof(Node));
    temp->data = data;

    // 2. 關鍵動作：先把新節點的 link 接上原本後面的節點
    temp->link = prev_node->link;

    // 3. 關鍵動作：讓前一個節點的 link 指向新節點
    prev_node->link = temp;
}

Node* reverseData(Node *head) {
    Node *prev = NULL;
    Node *curr = head;
    Node *next = NULL;

    while(curr != NULL) {
        // 先把下一個NODE地址記下來，不然箭頭轉向後找不到
        next = curr->link;
        // 將curr的箭頭轉向，返回去指前一個node(prev)
        curr->link = prev;
        // 將curr與prev兩個同時退後一個node
        prev = curr;
        curr = next;
    }
    // 當curr走到NULL時，prev剛好就在原本的最後一個node，也就是反轉後的第一個node
    return prev;
}

void printData(Node *head) {
    if(head == NULL) {
        printf("Linked List is empty\n");
        return;
    }
    
    // 修正點 1：從 head 開始走
    Node *ptr = head; 
    
    // 修正點 2：當指標還沒指到空地時繼續走
    while(ptr != NULL) {
        // 修正點 3：印出資料 data，而不是地址 link
        printf("%d -> ", ptr->data); 
        ptr = ptr->link; 
    }
    printf("NULL\n");
}