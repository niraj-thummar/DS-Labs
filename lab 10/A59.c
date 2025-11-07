//Write a program to remove the duplicates nodes from given sorted Linked List.
//• Input: 1 → 1 → 6 → 13 → 13 → 13 → 27 → 27
//• Output: 1 → 6 → 13 → 27
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* first = NULL;

void display(){
    struct Node* temp = first;
    if(first == NULL){
        printf("List is Empty");
        return;
    }
    while(temp->next != NULL){
        printf("%d->",temp->data);
        temp = temp->next;
    }
    printf("%d->NULL",temp->data);
}

void removeDuplicates(){
    struct Node* temp1 = first;
    struct Node* temp2 = first->next;

    while(temp2 != NULL){
        
        if(temp1->data == temp2->data){
            temp1->next = temp2->next;
            free(temp2);
            temp2 = temp1->next;
        }
        else{
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
    }
    display();
}


void insertAtEnd(int data){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;

    if(first == NULL){
        first = newNode;
        return;
    }

    struct Node* temp = first;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
}
int main(){
    int data,size;
    printf("Enter size: ");
    scanf("%d",&size);
    for(int i=0; i<size; i++){
        printf("Enter value: ");
        scanf("%d",&data);
        insertAtEnd(data);
    }
    removeDuplicates();
}