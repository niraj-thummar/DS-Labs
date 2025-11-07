//76. Write a program to check whether the given two trees are same or not.
#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createTree(struct Node* root, int key){
    if(root == NULL){
        struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = key;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }
    if(key < root->data){
        root->left = createTree(root->left, key);
    }
    else{
        root->right = createTree(root->right, key);
    }
    return root;
}

int isSameTree(struct Node* root1, struct Node* root2){
    if(root1 == NULL && root2 == NULL){
        return 1;
    }
    else if(root1 == NULL || root2 == NULL){
        return 0;
    }
    return (root1->data == root2->data) && isSameTree(root1->left, root2->left) && isSameTree(root1->right, root2->right);
}

int main(){
    int s1, s2, key;
    struct Node* root1 = NULL;
    struct Node* root2 = NULL;
    printf("enter size of tree1: ");
    scanf("%d",&s1);

    

    for(int i=0; i<s1; i++){
        printf("enter value  of tree 1: ");
        scanf("%d",&key);
        root1 = createTree(root1, key);
    }

    printf("enter size of tree2: ");
    scanf("%d",&s2);
    

    for(int i=0; i<s2; i++){
        printf("enter value of tree 2: ");
        scanf("%d",&key);
        root2 = createTree(root2, key);
    }

    if(isSameTree(root1, root2)){
        printf("same");
    }
    else{
        printf("not same");
    }
    return 0;
}