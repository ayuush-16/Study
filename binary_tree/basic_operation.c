#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* left;
    struct node* right;
};

struct node* createnode(int data){
    struct node* newNode=(struct node*)malloc(sizeof(struct node));
    newNode->data=data;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}


int search(struct node* root, int key){
    if(root==NULL){
        return 0;
    }
    if(root->data==key){
        return 1;
    }
    return search(root->left,key)||search(root->right,key);
}

int maxdepth(struct node* node){
    if(node==NULL){
        return 0;
    }
    else{
        int leftdepth=maxdepth(node->left);
        int rightdepth=maxdepth(node->right);
        if(leftdepth>rightdepth){
            return leftdepth+1;
        }else{
            return rightdepth+1;
        }
    }
}

void preorder(struct node* root){
    if(root!=NULL){
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(struct node* root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

void postorder(struct node* root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}

int main(){
    struct node* root=createnode(1);
    root->left=createnode(2);
    root->right=createnode(3);
    root->left->left=createnode(4);
    root->left->right=createnode(5);

    int key=4;
    if(search(root,key)){
        printf("Element %d found in the binary tree.\n",key);
    }else{
        printf("Element %d not found in the binary tree.\n",key);
    }
    return 0;
}


