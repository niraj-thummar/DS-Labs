/*78. Given a binary tree, determine if it is height-balanced (A height-balanced binary
tree is a binary tree in which the depth of the two subtrees of every node never
differs by more than one).
*/ 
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

int height(struct Node* root){
    if(root == NULL){
        return 0;
    }
    int left = height(root->left);
    int right = height(root->right);
    return (left > right ? left : right) + 1;
}

int isBalanced(struct Node* root){
    if(root == NULL){
        return 1;
    }

    int leftH = height(root->left);
    int rightH = height(root->right);

    if(abs(leftH - rightH) > 1){
        return 0;
    }
    return isBalanced(root->left) && isBalanced(root->right);
}

int main(){
    struct Node* root = creatTree();
    if (isBalanced(root)){
        printf("TRUE");
    }    
    else{
        printf("FALSE");
    }
    return 0;
}