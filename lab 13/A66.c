//Write a program to sort elements of a linked list.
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
void sortList(){
     int size = 0;
     struct Node* t1 = first;
    while(t1 != NULL){
        t1 = t1->next;
        size++;
    }
   
    for(int i=0; i<size-1; i++){
        struct Node* p1 = first;
        struct Node* p2 = first->next;
        for(int j=0; j<size-i-1; j++){
            if(p1->data >= p2->data){
                int temp = p1->data;
                p1->data = p2->data;
                p2->data = temp;
            }
            p1 = p1->next;
            p2 = p2->next;
        }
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
    int sizeOfNode,k;
    printf("Enter Size of Node: ");
    scanf("%d",&sizeOfNode);

    for(int i=0; i<sizeOfNode; i++){
    printf("enter value: ");
    scanf("%d",&num);
    insert(num);
    }   

    sortList();
    display();
}