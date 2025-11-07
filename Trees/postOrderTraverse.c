#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* creatTree(){
    int value;
    printf("Enter value: ");
    scanf("%d",&value);

    if(value == -1){
        return NULL;
    }

    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;

    printf("enter left side of %d \n",value);
    newNode->left = creatTree();

    printf("enter right side of %d \n",value);
    newNode->right = creatTree();

    return newNode;
}

void PREORDERED(struct Node* T){
    if(T == NULL){
        return;
    }
    PREORDERED(T->left);
    PREORDERED(T->right);
    printf("%d ",T->data);
}
int main(){
    struct Node* root = creatTree();
    PREORDERED(root);
    return 0;
}