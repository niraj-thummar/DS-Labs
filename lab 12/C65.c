//WAP to swap Kth node from beginning with Kth node from end in a singly linked
//list.
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};

struct Node* first = NULL;

void printNodes(struct Node* head){
    struct Node* temp = head;
    while(temp->next != NULL){
        printf("%d->",temp->data);
        temp = temp->next;
    }
    printf("%d->NULL",temp->data);
}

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

void swapKthNode(int k){
    struct Node* temp = first;
    int count = 0;
    while(temp != NULL){
        temp = temp->next;
        count++;
    }
    struct Node* p1 = first;
    struct Node* p2 = first;
    for(int i=0; i<count-k; i++){
        p2 = p2->next;
    }
    for(int i=0; i<k-1; i++){
        p1 = p1->next;
    }
    int rand = p1->data;
    p1->data = p2->data;
    p2->data = rand;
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
    int sizeOfNode,k;
    printf("Enter Size of Node: ");
    scanf("%d",&sizeOfNode);

    for(int i=0; i<sizeOfNode; i++){
    printf("enter value: ");
    scanf("%d",&num);
    insert(num);
    }   

    printf("enter kth value");
    scanf("%d",&k);
    swapKthNode(k);
    display();
}