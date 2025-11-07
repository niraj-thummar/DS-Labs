//add node in accending list
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};

// struct Node* addBetween(struct Node* head, int data){
//     struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
//     struct Node* p1 = head;
//     struct Node* p2 = head->next;
//     while(data > p2->data && p2->next != NULL){
//         p1 = p1->next;
//         p2 = p2->next;
//     }
//     if(p2->next != NULL && p1->data != head->data){
//          ptr->next = p2;
//          p1->next = ptr;
//         ptr->data = data;
//     }
   

//     else if(p2->next == NULL && p1->data != head->data){
//         p2->next = ptr;
//         ptr->next = NULL;
//         ptr->data = data;
//     }

//     else if(data < p1->data && p1->data == head->data){
//         ptr->next = p1;
//         ptr->data = data;
//         head = ptr;
//     }
//     return head;
// }

struct Node* addBetween(struct Node* head, int data){
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;
    if(head == NULL || ptr->data <= head->data){
        ptr->next = head;
        head = ptr;
        return head;
    }

    struct Node* p = head;
    while(p->next != NULL && ptr->data >= p->next->data){
        p = p->next;
    }
    ptr->next = p->next;
    p->next = ptr;
    return head;
}

void printList(struct Node* ptr){
    while(ptr != NULL){
        printf("%d, ",ptr->data);
        ptr = ptr->next;
    }
}

int main(){
    struct Node* head = (struct Node*)malloc(sizeof(struct Node));
    struct Node* second = (struct Node*)malloc(sizeof(struct Node));
    struct Node* third = (struct Node*)malloc(sizeof(struct Node));
    struct Node* fourth = (struct Node*)malloc(sizeof(struct Node));
    struct Node* fifth = (struct Node*)malloc(sizeof(struct Node));
    struct Node* sixth = (struct Node*)malloc(sizeof(struct Node));

    head->data = 1;
    head->next = second;

    second->data = 2;
    second->next = third;

    third->data = 3;
    third->next = fourth;

    fourth->data = 5;
    fourth->next = fifth;

    fifth->data = 6;
    fifth->next = sixth;

    sixth->data = 7;
    sixth->next = NULL;

    head = addBetween(head, 4);
    printList(head);
}