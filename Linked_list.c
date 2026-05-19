#include <stdio.h>
#include <stdlib.h>

// struct node {
//     int data;
//     struct node *link;
// }; //法一

typedef struct node { //定義結構
    int data;
    struct node *link;
}Node; //法二//幫結構定義一個別名

int main() {
    // struct node *head = NULL; //法一
    // head = (struct node *)malloc(sizeof(struct node)); //法一

    // Node *head = NULL; //法二
    Node *head = (Node *)malloc(sizeof(Node)); //法二
    head->data = 45;
    head->link = NULL;

    // Node *current = NULL; //
    Node *current = (Node *)malloc(sizeof(Node)); 
    current->data = 50;
    current->link = NULL;
    head->link = current; //第一個node的位址指向第二個node

    current = (Node *)malloc(sizeof(Node)); 
    current->data = 55;
    current->link = NULL;
    head->link->link=current;
    
    printf("%d", head->data);
    printf("%d", current->data);
    printf("%d", current->data);
    // printData(head);

    free(head);
    free(current);
    return 0;
}