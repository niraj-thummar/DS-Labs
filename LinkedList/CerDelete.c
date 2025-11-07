//delete in circular linked list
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
        printf("%d->(back to first)\n",temp->data);
    }
}

void deleteAtFirst(){
    struct Node* temp = first;
    if(first == NULL){
        printf("List is empty");
        return;
    }
    if(first->next == first){
        free(first);
        first = NULL;
        return;
    }
    first = first->next;
    last->next = first;
    free(temp);
}

void deleteAtLast(){
    if(first == NULL){
        printf("List is empty");
        return;
    }
    if(first->next == first){
        free(first);
        first = NULL;
        return;
    }
    struct Node* temp = first;
    while(temp->next != last){
        temp = temp->next;
    }
    temp->next = first;
    free(last);
    last = temp;
}

int main(){
    insertAtLast(1);
    insertAtLast(2);
    insertAtLast(3);
    insertAtLast(4);
    insertAtLast(5);
    insertAtLast(6);
    display();
    deleteAtFirst();
    display();
    deleteAtLast();
    display();
    return 0;
}