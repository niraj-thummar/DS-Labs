#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* makeTree(){
    int value;
    printf("enter value:");
    scanf("%d",&value);

    if(value == -1){
        return NULL;
    }

    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;

    printf("Enter left value of %d\n",value);
    newNode->left = makeTree();

    printf("Enter right value of %d\n",value);
    newNode->right = makeTree();

    return newNode;
}

void RPREORDER(struct Node* T){
    if(T == NULL){
        return;
    }
    printf("%d ",T->data);
    RPREORDER(T->left);
    RPREORDER(T->right);
}
int main(){
    struct Node* root = makeTree();
    RPREORDER(root);
    return 0;
}