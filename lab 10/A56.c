//Write a program to implement a node structure for singly linked list. Read the
//data in a node, print the node.
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* first = NULL;
struct Node* insertNodes(int data){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = first;
    first = newNode;
    return first;
}


int main(){
    int data;
        printf("enter number: ");
        scanf("%d",&data);
        
    first = insertNodes(data);
    printf("%d",first->data);
}