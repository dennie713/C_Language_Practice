#include<stdio.h>
#include<stdlib.h>

typedef struct node {
    int data;
    struct node *link;
} Node;

void add_at_end(Node *head, int data);
void printData(Node *head);

int main() {
    Node *head = (Node *)malloc(sizeof(Node));
    head->data = 45;
    head->link = NULL;

    Node *ptr = head;
    add_at_end(ptr, 12);
    add_at_end(ptr, 34);
    add_at_end(ptr, 56);
    add_at_end(ptr, 78);

    ptr = head;

    printData(head);

    return 0;
}

// void add_at_end(Node *head, int data) {
//     Node *ptr, *temp;
//     ptr = head;
//     temp = (Node *)malloc(sizeof(Node));
//     temp->data = data;
//     temp->link = NULL;

//     while(ptr->link != NULL) {
//         ptr = ptr->link;
//     }
//     ptr->link = temp;
// }
void add_at_end(Node *ptr, int data) {
    Node *temp;
    temp = (Node *)malloc(sizeof(Node));
    temp->data = data;
    temp->link = NULL;

    while(ptr->link != NULL) {
        ptr = ptr->link;
    }
    ptr->link = temp;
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