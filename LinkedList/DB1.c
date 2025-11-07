//insert in first doubly linked list
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* prev;
    struct Node* next;
};
struct Node* head = NULL;
void insertInFirst(int data){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->prev = NULL;
    newNode->data = data;
    newNode->next = head;

    if(head != NULL){
        head->prev = newNode;
    }
    head = newNode;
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
    insertInFirst(1);
    insertInFirst(2);
    insertInFirst(3);
    insertInFirst(4);
    insertInFirst(5);
    insertInFirst(6);
    display();
    return 0;
}