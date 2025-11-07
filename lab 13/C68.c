/*68. Write a program to swap two consecutive nodes in the linked list. Don’t change
the values of nodes, implement by changing the link of the nodes.
• Input: 1 → 2 → 3 → 4 → 5 → 6 → 7 → 8
• Output: 2 → 1 → 4 → 3 → 6 → 5 → 8 → 7*/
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
void consecutiveNodes(){
    if(first == NULL || first->next == NULL){
        return;
    }
    struct Node* curr = first;
    struct Node* prev = NULL;
    first = curr->next;
    while(curr != NULL && curr->next != NULL){
        struct Node* next = curr->next;
        struct Node* nextPair = next->next;
        next->next = curr;
        curr->next = nextPair;
        if(prev != NULL){
            prev->next = next;
        }
        prev = curr;
        curr = nextPair;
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

    consecutiveNodes();
    display();
}