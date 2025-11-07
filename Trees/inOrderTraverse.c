#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createTree(){
    int value;
    printf("\nenter value: ");
    scanf("%d",&value);

    if(value == -1){
        return NULL;
    }

    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;

    printf("enter left value of %d ",value);
    newNode->left = createTree();

    printf("enter right value of %d ",value);
    newNode->right = createTree();
    return newNode;
}

void INORDER(struct Node* root){
    if(root == NULL){
        return;
    }
    INORDER(root->left);
    printf("%d ",root->data);
    INORDER(root->right);
}

int main(){
    struct Node* root = createTree();
    INORDER(root);
    return 0;
}