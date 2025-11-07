//delete last node
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};

struct Node* deleteLastNode(struct Node* head){
     if(head == NULL){
        printf("list is empty");
        return NULL;
    }
     if(head->next == NULL){
        free(head);
        head = head->next;
        return NULL;
    }
    struct Node* p = head;
    struct Node* q = head->next;
   
   
    while(q->next != NULL){
        p = p->next;
        q = q->next;
    }
    p->next = NULL;
    free(q);
    return head;
}

void traverse(struct Node *ptr){
    if(ptr == NULL){
        printf("NULL");
        return;
    }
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

    head = deleteLastNode(head);
    traverse(head);

    return 0;
}