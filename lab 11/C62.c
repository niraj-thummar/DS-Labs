//WAP to remove duplicate elements from a singly linked list.
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* head = NULL;
void deleteDuplicate(){
    struct Node* temp = head;
    struct Node* t1 = temp;
    struct Node* t2 = temp->next;
    while(temp != NULL){
        while(t2 != NULL){
        if(temp->data == t2->data){
            t1->next = t2->next;
            free(t2);
            t2 = t1->next;
        }
        else{
            t1 = t1->next;
            t2 = t2->next;
        }
    }
    temp = temp->next;
    if(temp != NULL){
        t1 = temp;
        t2 = temp->next;
    }
    }
}

void insertAtLast(int data){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    if(head == NULL){
        head = newNode;
        return;
    }
    struct Node* temp = head;

    while(temp->next != NULL){
        temp = temp->next;
    }
    
    temp->next = newNode;
}

void display(){
    struct Node* temp = head;
    while(temp != NULL){
        printf("%d->",temp->data);
        temp = temp->next;
    }
    printf("NULL");
}

int main(){
    insertAtLast(1);
    insertAtLast(2);
    insertAtLast(1);
    insertAtLast(2);
    insertAtLast(4);
    insertAtLast(4);

    deleteDuplicate();

    display();
    return 0;
}