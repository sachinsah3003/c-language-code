#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* left;
    struct node* right;
};

struct node* createNode(int data){
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    if(newnode==NULL){
        printf("over flow\n");
        exit(1);
    }
    newnode->data=data;
    newnode->left=NULL;
    newnode->right=NULL;
    return newnode;
}
int preorderTraversal(struct node* root){
    if(root==NULL){
        return 0;
    }
    printf("%c ",root->data);
    preorderTraversal(root->left);
    preorderTraversal(root->right);
    return 1;
}
int inorderTraversal(struct node* root){
    if(root==NULL){
        return 0;
    }
    inorderTraversal(root->left);
    printf("%c ",root->data);
    inorderTraversal(root->right);
    return 1;
}
int postorderTraversal(struct node* root){
    if(root==NULL){
        return 0;
    }
    postorderTraversal(root->left);
    postorderTraversal(root->right);
    printf("%c ",root->data);
    return 1;
}
int main(){
    struct node* root=createNode('A');
    root->left=createNode('B');
    root->right=createNode('C');
    root->left->left=createNode('D');
    root->left->right=createNode('E');
    root->right->left=createNode('G');
    root->right->right=createNode('H');
    root->left->right->left=createNode('F');
    root->right->right->left=createNode('J');
    root->right->right->right=createNode('K');
    
    printf("preorder traversal:\n");
    preorderTraversal(root);
    printf("\n");
    printf("inorder traversal:\n");
    inorderTraversal(root);
    printf("\n");
    printf("postorder traversal:\n");
    postorderTraversal(root);
    printf("\n");
    return 0;
}