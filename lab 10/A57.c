//Write a menu driven program to implement following operations on the singly
//linked list. 
/*Insert a node at the front of the linked list.
• Display all nodes.
• Delete a first node of the linked list.
• Insert a node at the end of the linked list.
• Delete a last node of the linked list.
• Delete a node from specified position.
• count the number of nodes*/
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* first = NULL;

void insertAtFirst(int data){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = first;
    first = newNode;
}
void insertAtEnd(int data){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
     newNode->data = data;
     newNode->next = NULL;
      if (first == NULL) {
        first = newNode; 
        return;
    }
    struct Node* temp = first;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
}

void display(){
    struct Node* temp = first;
    if(first == NULL){
        printf("NULL");
        return;
    }
    while(temp->next != NULL){
        printf("%d->",temp->data);
        temp = temp->next;
    }
    printf("%d->NULL",temp->data);
}

void deleteFirst(){
    struct Node* temp = first;

    if(first == NULL){
        printf("List is empty");
        return;
    }
    
    first = first->next;
    free(temp);
}

void deleteLast(){
    struct Node* temp1 = first;
    
    if(first == NULL){
        printf("List is empty");
        return;
    }

    if(first->next == NULL){
        free(first);
        first = NULL;
        return;
    }

    struct Node* temp2 = first->next;

    while(temp2->next != NULL){
        temp1 = temp1->next;
        temp2 = temp2->next;
    }
    temp1->next = NULL;
    free(temp2);
}

void deleteBetween(int index){
    struct Node* p = first;
    struct Node* q = first->next;

    for(int i=0; i<index-1; i++){
        p = p->next;
        q = q->next;
    }
    p->next = q->next;
    free(q);
   
}

void countNodes(){
    int count=0;
    struct Node* ptr = first;
    while(ptr != NULL){
        ptr = ptr->next;
        count++;
    }
    printf("Number of Nodes is: %d",count);
}



int main(){
    int num;
    printf("1. Insert a node at the front of the linked list.\n"
           "2. Display all nodes.\n"
           "3. Delete the first node of the linked list.\n"
           "4. Insert a node at the end of the linked list.\n"
           "5. Delete the last node of the linked list.\n"
           "6. Delete a node from a specified position.\n"
           "7. Count the number of nodes.\n");
           while(num != -1){
           printf("\nEnter Choice: ");
           scanf("%d",&num);
    
    switch(num){
        case 1:
        {
            int data;
            while(1){
                printf("Enter Data: ");
                scanf("%d",&data);
                if(data == -1){
                    break;
                }
                insertAtFirst(data);
            }
        }
        break;

        case 2:
        display();
        break;

        case 3:
        deleteFirst();
        break;

        case 4:
        {
        int data;
            while(1){
                printf("Enter Data: ");
                scanf("%d",&data);
                if(data == -1){
                    break;
                }
                insertAtEnd(data);
            }
        }
        break;

        case 5:
        deleteLast();
        break;

        case 6:
        {
            int index;
            printf("Enter Index: ");
            scanf("%d",&index);
            deleteBetween(index);
        }
        break;
        
        case 7:
        countNodes();
        break;
    }
    
}
return 0;
}    