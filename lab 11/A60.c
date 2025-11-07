//Write a program to implement stack using singly linked list. LIFO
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
    newNode->next = head;
    head = newNode;
}

void pop(){
    struct Node* temp = head;
    if(head == NULL){
        printf("stack is empty");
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
    push(3);
    push(4);
    pop();
    display();
    return 0;
}