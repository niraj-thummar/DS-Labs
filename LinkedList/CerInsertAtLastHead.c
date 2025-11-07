//insert at last using head pointer
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* head = NULL;

void insertAtLast(int data){
    if(head == NULL){
        head = (struct Node*)malloc(sizeof(struct Node));
        head->next = head;
    }
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = head->next;

    if(head->next == head){
        newNode->next = newNode;
        head->next = newNode;
    }
    else{
        struct Node* temp = head->next;
        while(temp->next != head->next){
            temp = temp->next;
        }
        temp->next = newNode;
    }
}
void display() {
    if (head == NULL || head->next == head) {
        printf("List is empty\n");
        return;
    }

    struct Node* temp = head->next;
    struct Node* start = temp;

    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != start);

    printf("(back to start)\n");
}


int main() {
    insertAtLast(10);
    insertAtLast(20);
    insertAtLast(30);
    display();  
    return 0;
}
