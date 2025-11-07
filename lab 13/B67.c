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

void addGcd(){
    struct Node* p1 = first;
    struct Node* p2 = first->next;
    while(p2 != NULL){
        struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
        int minNum;
        if(p1->data >= p2->data){
            minNum = p2->data;
        }
        else{
            minNum = p1->data;
        }
        int gcd;
        for(int i=minNum; i>=1; i--){
            if(p1->data % i == 0 && p2->data % i == 0){
                gcd = i;
                break;
            }
        }
        newNode->data = gcd;
        newNode->next = p2;
        p1->next = newNode;
        p2 = p2->next;
        p1 = newNode->next;
    }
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

   addGcd();
   display();
}