//insert in ordered linked list
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* first = NULL;
struct Node* last = NULL;

void insertAtLast(int data){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    if(first == NULL){
        newNode->next = newNode;
        first = last = newNode;
        return;
    }
    else{
        newNode->next = first;
        last->next = newNode;
        last = newNode;
    }
}

void insertInOrderd(int data){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    if(first == NULL || newNode->data <= first->data){
        newNode->next = first;
        last->next = newNode;
        first = newNode;
        return;
    }
    struct Node* temp = first;
    while(temp->next != first && newNode->data >= temp->next->data){
        temp = temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;

    if(temp == last){
        temp->next = newNode;
        newNode->next = first;
        last = newNode;
    }
}

void display(){
    if(first ==NULL){
        printf("List is empty");
        return;
    }
    else{
        struct Node* temp = first;
        while(temp->next != first){
            printf("%d->",temp->data);
            temp = temp->next;
        }
        printf("%d->(back to first)",temp->data);
    }
}

int main(){
    insertAtLast(1);
    insertAtLast(2);
    insertAtLast(4);
    insertAtLast(5);
    insertAtLast(6);

    insertInOrderd(3);
    display();
    return 0;
}