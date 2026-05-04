#include<stdlib.h>
#include<stdio.h>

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
    else if(key<root->data){
        return search(root->left,key);  
    }
    else{
        return search(root->right,key);
    }
}

struct node* insert(struct node* root, int data){
    if(root==NULL){
        return createnode(data);
    }
    if(data<root->data){
        root->left=insert(root->left,data);
    }
    else if(data>root->data){
        root->right=insert(root->right,data);
    }
    return root;
}

void inorder(struct node* root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}
//find minimum
struct node* findmin(struct node* root){
    while(root->left!=NULL){
        root=root->left;
    }
    return root;
}

struct node* deletenode(struct node* root, int key){
    if(root==NULL){
        return root;
    }
    if(key<root->data){
        root->left=deletenode(root->left,key);
    }
    else if(key>root->data){
        root->right=deletenode(root->right,key);
    }
    else{
        //case 1: no child
        if(root->left==NULL && root->right==NULL){
            free(root);
            return NULL;
        }
        //case 2: one child
        else if(root->left==NULL){
            struct node* temp=root->right;
            free(root);
            return temp;
        }
        else if(root->right==NULL){
            struct node* temp=root->left;
            free(root);
            return temp;
        }
        //case 3: two children
        else{
            struct node* temp=findmin(root->right);
            root->data=temp->data;
            root->right=deletenode(root->right,temp->data);

        }   
    }
    return root;
}

int main(){
    struct node* root=NULL;
    root=insert(root,5);
    insert(root,3);
    insert(root,7);
    insert(root,2);
    insert(root,4);
    insert(root,6);
    insert(root,8);

    printf("Inorder traversal: ");
    inorder(root);
    printf("\n");

    int key=4;
    if(search(root,key)){
        printf("%d found in the tree.\n",key);
    }else{
        printf("%d not found in the tree.\n",key);
    }

    return 0;
}