#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createTree(struct Node* root, int key){
    if(root == NULL){
        struct Node*newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = key;
        newNode->left = NULL;
        newNode->right = NULL;  
        return newNode;
    }
    if(key < root->data){
        root->left = createTree(root->left, key);
    }
    else if(key > root->data){
        root->right = createTree(root->right, key);
    }
    return root;
}

void INORDER(struct Node* root){
    if(root == NULL){
        return;
    }
    INORDER(root->left);
    printf("%d ", root->data);
    INORDER(root->right);
}

void PREORDER(struct Node* root){
    if(root == NULL){
        return;
    }
    printf("%d ",root->data);
    PREORDER(root->left);
    PREORDER(root->right);
}

void POSTORDER(struct Node* root){
    if(root == NULL){
        return;
    }
    POSTORDER(root->left);
    POSTORDER(root->right);
    printf("%d ",root->data);
}

int search(struct Node* root, int key){
    if(root == NULL){
        return 0;   
    }
    if(root->data == key){
        return 1;  
    }
    else if(key < root->data){
        return search(root->left, key);
    }
    else{
        return search(root->right, key);
    }
}


//---------------------------delete root node------------------------------------
struct Node* lastRight(struct Node* root){
    if(root->right == NULL){
        return root;
    }
    return lastRight(root->right);
}

struct Node* helper(struct Node* root){

    if(root->left == NULL){
        return root->right;
    }
    else if(root->right == NULL){
        return root->left;
    }
    else{
        struct Node* rightNode = root->right;
        struct Node* lastRightNode = lastRight(root->left);
        lastRightNode->right = rightNode;
        return root->left;
    }
}    

struct Node* deleteNode(struct Node* root, int key){
    if(root == NULL){
        return NULL;
    }
    else if(root->data == key){
        return helper(root);
    }
    struct Node* dummy = root;
    while(root != NULL){
        if(key < root->data){
            if(root->left != NULL && root->left->data == key){
                root->left =  helper(root->left);
                break;
            }
            else{
                root = root->left;
            }
        }
        else{
             if(root->right != NULL && root->right->data == key){
                root->right =  helper(root->right);
                break;
            }
            else{
                root = root->right;
            }
        }
    }
    return dummy;
}
//-----------------------------------------------------------------------




int main(){
    struct Node* root = NULL;
    root = createTree(root,4);
    root = createTree(root,10);
    root = createTree(root,1);
    root = createTree(root,9);
    
    INORDER(root);
    printf("\n");
    PREORDER(root);
    printf("\n");
    POSTORDER(root);
    int value;
    int delNum;
    printf("\nwhich value you want to delete: ");
    scanf("%d",&delNum);
    root = deleteNode(root, delNum);
    INORDER(root);
    printf("\nwhich value you want to find: ");
    scanf("%d",&value);
    if(search(root, value)){
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}


