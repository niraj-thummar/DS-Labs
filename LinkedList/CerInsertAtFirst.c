//insert at first
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* first = NULL;
struct Node* last = NULL;

void insertAtFirst(int data){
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
        first = newNode;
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
    insertAtFirst(1);
    insertAtFirst(2);
    insertAtFirst(3);
    insertAtFirst(4);
    display();
    return 0;
}