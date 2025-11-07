//Write a program to implement queue using singly linked list FIFO
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* head = NULL;
void push(int data){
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

void pop(){
    struct Node* temp = head;
    if(head == NULL){
        printf("Queue is empty");
        return;
    }
    head = head->next;
    free(temp);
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
    push(1);
    push(2);
    push(3);
    push(4);
    pop();
    display();
    return 0;
}