//print after node
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};

struct Node* afterNode(struct Node* head, struct Node* previousNode, int data){
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->next = previousNode->next;
    previousNode->next = ptr;
    ptr->data = data;
    return head;
}

void traverse(struct Node *ptr){
    while(ptr != NULL){
        printf("element: %d\n",ptr->data);
        ptr = ptr->next;
    }
}

int main(){
    struct Node* head;
    struct Node* second;
    struct Node* third;
    struct Node* new;

    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));
    new = (struct Node*)malloc(sizeof(struct Node));

    head -> data = 7;
    head -> next = new;

    new -> data = 10;
    new -> next = second;

    second -> data = 8;
    second -> next = third;

    third -> data = 9;
    third -> next = NULL;

    head = afterNode(head, second,369);
    traverse(head);

    return 0;
}