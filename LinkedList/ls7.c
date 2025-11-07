//delete between
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};

struct Node* deleteBetween(struct Node* head, int index){
    struct Node* p = head;
    struct Node* q = head->next;

    for(int i=0; i<index-1; i++){
        p = p->next;
        q = q->next;
    }
    p->next = q->next;
    free(q);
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

    head = deleteBetween(head,2);
    traverse(head);

    return 0;
}