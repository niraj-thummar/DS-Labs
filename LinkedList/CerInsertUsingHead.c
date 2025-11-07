//insert first using head node
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* head = NULL;
void insertAtFirst(int data){
    
    if(head == NULL){
        head = (struct Node*)malloc(sizeof(struct Node));
        head->next = head;
    }
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = head->next;
    if(head->next == head){
        newNode->next = newNode;
        head->next = newNode;
    }
    struct Node* temp = head->next;
    while(temp->next != head->next){
        temp = temp->next;
    }
    temp->next = newNode;
    head->next = newNode;
}

void display(){
    if(head == NULL || head->next == head){
        printf("empty");
        return;
    }
    struct Node* temp = head->next;
    while(temp->next != head->next){
        printf("%d->",temp->data);
        temp =temp->next;
    }
    printf("%d->(back to first)",temp->data);
}
int main(){
    insertAtFirst(1);
    insertAtFirst(2);
    insertAtFirst(3);
    insertAtFirst(4);
    display();
    return 0;
}