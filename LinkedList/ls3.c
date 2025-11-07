//add in between
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};

struct Node* inBetween(struct Node* head, int data, int index){
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    struct Node* p = head;
    int i=0;
    while(i<index-1){
        p = p->next;
        i++;
    }
    ptr->next = p->next;
    p->next = ptr;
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

    head = inBetween(head, 11,1);
    traverse(head);

    return 0;
}