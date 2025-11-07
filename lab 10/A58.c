//WAP to check whether 2 singly linked lists are same or not.
#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node* next;
};


struct Node* insertAtEnd(struct Node* first, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;

    if (first == NULL) {
        first = newNode;
        return first;  
    }

    struct Node* temp = first;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    return first;
}


void compareLinked(struct Node* first1, struct Node* first2) {
    struct Node* temp1 = first1;
    struct Node* temp2 = first2;
    int flag = 0;

    while (temp1 != NULL && temp2 != NULL) {
        if (temp1->data != temp2->data) {
            flag = 1;
            break;
        }
        temp1 = temp1->next;
        temp2 = temp2->next;
    }

    if (temp1 != NULL || temp2 != NULL) {
        flag = 1;
    }

    if (flag == 0) {
        printf("same linked list");
    } else {
        printf("not same linked list");
    }
}

int main() {
    struct Node* first1 = NULL;
    struct Node* first2 = NULL;
    int data1, data2;
    int sizeOfNode1, sizeOfNode2;

    printf("Enter Size of Node 1: ");
    scanf("%d", &sizeOfNode1);

    printf("Enter Size of Node 2: ");
    scanf("%d", &sizeOfNode2);

    for (int i = 0; i < sizeOfNode1; i++) {
        printf("enter value 1: ");
        scanf("%d", &data1);
        first1 = insertAtEnd(first1, data1); 
    }

    for (int i = 0; i < sizeOfNode2; i++) {
        printf("enter value 2: ");
        scanf("%d", &data2);
        first2 = insertAtEnd(first2, data2);  
    }

    compareLinked(first1, first2);
    return 0;
}
