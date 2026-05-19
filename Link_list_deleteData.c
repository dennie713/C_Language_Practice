#include<stdio.h>
#include<stdlib.h>

typedef struct node {
    int data;
    struct node *link;
} Node;

void add_at_end(Node *head, int data);
Node* getNodeAt(Node *head, int index);
void insertData(Node *head, int data);
void deleteData(Node *head);
Node* reverseData(Node *head);
Node* deleteHeadData(Node *head);
void printData(Node *head);

int main() {
    Node *head = (Node *)malloc(sizeof(Node));
    head->data = 0;
    head->link = NULL;
    printf("Initial Data :");
    printData(head);

    // Node *ptr = head;
    add_at_end(head, 12);
    add_at_end(head, 34);
    add_at_end(head, 56);
    add_at_end(head, 78);
    printf("Add Data at end :");
    printData(head);

    Node *pos = getNodeAt(head, 2); // 找到資料為 34 的那個位置
    printf("Find Data 34's position : %p\n", (void*)pos); 

    if (pos != NULL) {
        insertData(pos, 99); // 在 34 後面插進 99
    }
    printf("Insert 99 after 34 :");
    printData(head);

    pos = getNodeAt(head, 4); // 找到資料為56的那個位置
    if (pos != NULL) {
        deleteData(pos);
    }
    // ptr = head;
    printf("Delete Data after 56 :");
    printData(head);

    head = reverseData(head);
    printf("Reversed Data :");
    printData(head);

    head = deleteHeadData(head);
    printf("Delete Head Data :");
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

void deleteData(Node *prev_node) {
    // 修正：不但前一個節點要在，「要被刪除的那顆」也必須存在
    if (prev_node == NULL || prev_node->link == NULL) {
        return; 
    }
    Node *temp;
    temp = prev_node->link;
    prev_node->link = temp->link;
    free(temp);
    // 記住指標也要歸零
    temp = NULL;
}

Node* deleteHeadData(Node *head) {
    if (head == NULL) {
        return NULL; 
    }
    Node *temp = head;
    head = head->link;
    free(temp);
    return head;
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