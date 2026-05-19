#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

typedef struct node {
    int data;
    struct node *link; 
}Q_Node;

Q_Node *Front = NULL;
Q_Node *Tail = NULL;
int size = 0;

int QueueisEmpty() {
    return (Front == NULL);    
}

int getFront() {
    return Front->data;
}

int getTail() {
    return Tail->data;
}

int getSize() {
    return size;
}

void push(int val) {
    Q_Node *newNode = (Q_Node*)malloc(sizeof(Q_Node));
    if (newNode == NULL) return; // 保護 malloc

    newNode->data = val;
    newNode->link = NULL;

    if(QueueisEmpty()) {
        Front = newNode;
    }
    else {
        Tail->link=newNode;
    }
    Tail = newNode;
    size++;
}

int pop() {
    Q_Node *popNode = Front;
    int temp = Front->data;
    Front = Front->link;
    if (Front == NULL) {
        Tail = NULL;
    }
    free(popNode);
    size--;
    return temp;
}

int main() {
    srand(time(NULL));

    for(int i = 0; i<5;i++){
    push(rand()%100);
    }

    printf("The Front of queue:%d\n",getFront());
    printf("The Tail of queue:%d\n",getTail());
    printf("Size of queue:%d\n\n",getSize());

    while(Front!=NULL)
    printf("Pop data:%d\n",pop());
    return 0;
}