//77. Write a program to check whether the given tree is symmetric or not.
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

int isMirror(struct Node* t1, struct Node* t2){
    if(t1 == NULL && t2 == NULL){
        return 1;
    }
    else if(t1 == NULL || t2 == NULL){
        return 0;
    }
    return (t1->data == t2->data) && isMirror(t1->left, t2->right) && isMirror(t1->right, t2->left);
}

int isSymmetric(struct Node* root){
    if(root == NULL){
        return 1;
    }
    return isMirror(root->left, root->right);
}

int main(){
    struct Node* root = creatTree();
   
    if(isSymmetric(root)){
        printf("Yes");
    }
    else{
        printf("No");
    }
    return 0;
}