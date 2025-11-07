//insert in last doubly linked list
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* prev;
    struct Node* next;
};
struct Node* head = NULL;
void insertAtLast(int data){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;

    if(head == NULL){
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    struct Node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
    
}

void insertInMiddle(int data){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    if(newNode->data <= head->data || head == NULL){
        newNode->next = head;
        newNode->prev = NULL;
        head = newNode;
        return;
    }
    struct Node* temp1 = head;
    struct Node* temp2 = head->next;
    while(temp1->next != NULL && temp1->next->data < newNode->data){
        temp1 = temp1->next;
        temp2 = temp2->next;
    }
    

    if(temp2 == NULL){
        temp1->next = newNode;
        newNode->prev = temp1;
        newNode->next = NULL;
    }
    else{
    newNode->next = temp1->next;
    temp1->next = newNode;
    temp2->prev = newNode;
    }
}

void display(){
    struct Node* temp = head;
    while(temp != NULL){
        printf("%d<->",temp->data);
        temp = temp->next;
    }
    printf("NULL");
}
int main(){
    insertAtLast(1);
    insertAtLast(2);
    insertAtLast(4);
    insertAtLast(5);
    insertAtLast(6);
    
    insertInMiddle(10);
    display();
    return 0;
}