#include<stdio.h>
#include<stdlib.h>

typedef struct node { //定義結構
    int data;
    struct node *link;
}Node; //法二//幫結構定義一個別名

void printData(Node *head);

int main() {
    Node *head = (Node *)malloc(sizeof(Node));
    head->data = 45;
    head->link = NULL;

    Node *ptr = head;
    printData(head);
}

void printData(Node *head) {
    if(head == NULL) //代表沒有指向任何一個node
        printf("Linked List is empty");
    Node *ptr = NULL;
    while(ptr != NULL) {
        printf("%d", ptr->link);
        ptr = ptr->link; //node裡面儲存的指向下一個位址的指標
    }
}