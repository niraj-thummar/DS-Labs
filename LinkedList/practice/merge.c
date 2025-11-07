#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* mergeTwoLists(struct Node* list1, struct Node* list2){
   struct Node* dumyNode = (struct Node*)malloc(sizeof(struct Node));
   struct Node* temp = dumyNode;
   struct Node* t1 = list1;
   struct Node* t2 = list2;
   while(t1 != NULL && t2 != NULL){
    if(t1->data <= t2->data){
        temp->next = t1;
        temp = t1;
        t1 = t1->next;
    }
    else{
        temp->next = t2;
        temp = t2;
        t2 = t2->next;
    }
   }
   if(t1 == NULL){
    temp->next = t2;
   }
   else{
    temp->next = t1;
   }
   return dumyNode->next;
}

struct Node* insert(int data, struct Node* list) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;

    if (list == NULL) {
        return newNode;
    }

    struct Node* temp = list;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    return list;
}

void display(struct Node* list) {
    struct Node* temp = list;
    while (temp != NULL) {
        printf("%d->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* list1 = NULL;
    struct Node* list2 = NULL;
    int s1, s2, num1, num2;

    printf("Size of List 1: ");
    scanf("%d", &s1);
    for (int i = 0; i < s1; i++) {
        printf("Enter node %d of List 1: ", i+1);
        scanf("%d", &num1);
        list1 = insert(num1, list1);
    }

    printf("Size of List 2: ");
    scanf("%d", &s2);
    for (int i = 0; i < s2; i++) {
        printf("Enter node %d of List 2: ", i+1);
        scanf("%d", &num2);
        list2 = insert(num2, list2);
    }

  struct Node*  first = mergeTwoLists(list1, list2);
  display(first);
    return 0;
}
