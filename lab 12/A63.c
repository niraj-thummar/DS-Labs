//Write a program to copy a linked list.
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};

struct Node* first = NULL;
struct Node* begin = NULL;

void printNodes(struct Node* head){
    struct Node* temp = head;
    while(temp->next != NULL){
        printf("%d->",temp->data);
        temp = temp->next;
    }
    printf("%d->NULL",temp->data);
}

void copyList(){
    struct Node* save = first;
    struct Node* copyNode = (struct Node*)malloc(sizeof(struct Node));
    copyNode->data = save->data;
    copyNode->next = NULL;
    begin = copyNode;

    struct Node* pred = begin;  
    
    save = save->next;         
    while(save != NULL){
        struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = save->data;
        newNode->next = NULL;
        pred->next = newNode;
        pred = newNode;
        save = save->next;
    }
}

void insert(int data){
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
    int num;
    int sizeOfNode;
    printf("Enter Size of Node: ");
    scanf("%d",&sizeOfNode);
    
for(int i=0; i<sizeOfNode; i++){
    printf("enter value: ");
    scanf("%d",&num);
    insert(num);
}

  printf("\noriginal\n");
  printNodes(first);

  copyList();

  printf("\ncoppied\n");
  printNodes(begin);
}