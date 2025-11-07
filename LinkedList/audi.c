#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* head = NULL;
void insertAtEnd(int data){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    if(head == NULL){
        head = newNode;
        return;
    }
    struct Node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
}
void display(){
    struct Node* temp = head;
    while(temp->next != NULL){
        printf("%d->",temp->data);
        temp = temp->next;
    }
    printf("%d->NULL",temp->data);
}

void isHappy(int data){
    int sum = 0;
    while(data != 0){
        int rem = data % 10;
        sum += rem*rem;
        data /= 10;
    }
    insertAtEnd(sum);
    data = sum;
    while(sum != 1){
        sum=0;
         while(data != 0){
        int rem = data % 10;
        sum += rem*rem;
        data /= 10;
    }
    data = sum;
    struct Node* temp = head;
    int found = 0;
    while(temp != NULL){
         if(temp->data == sum){
                found = 1;
                break;
            }
            temp = temp->next;
    }
     if(!found){
            insertAtEnd(sum);
        } else {
            printf("Not happy number\n");
            return;
        }
    }
    if(sum == 1){
        printf("happy number\n");
    }
}
int main(){
    isHappy(19);
    display();
    return 0;
}