//add node in firt
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};

struct Node* addNodeFirst(struct Node* head, int data){
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;

    struct Node* p = head->next;
    while(p->next != head){
        p = p->next;
    }
    p->next = ptr;
    ptr->next = head;
    head = ptr;
    return head;
}

void traverse(struct Node *head){
     struct Node* ptr = head;
    do{
        printf("%d,",ptr->data);
        ptr = ptr->next;
    }while(ptr != head);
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
    third -> next = head;

    head = addNodeFirst(head, 12);
    traverse(head);

    return 0;
}