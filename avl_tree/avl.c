#include<stdio.h>

struct node{
    int data;
    int height;
    struct node* left;
    struct node* right;
};

struct node* newNode(int value){
    struct node* node=(struct node*)malloc(sizeof(struct node));
    node->data=value;
    node->height=1;
    node->left=NULL;
    node->right=NULL;   
    return node;

}

int height(struct node* node){
    if(node==NULL){
        return 0;
    }
    return node->height;
}

int max(int a,int b){
    return (a>b)?a:b;
}


int getBalance(struct node* node){
    if(node==NULL){
        return 0;
    }
    return height(node->left)-height(node->right);
}

//Right Rotation
struct node* rightrotate(struct node* root){
    struct node* child=root->left;
    struct node* childright=child->right;
    child->right=root;
    root->left=childright;
    root->height=1+max(height(root->left),height(root->right));
    child->height=1+max(height(child->left),height(child->right));
    return child;
  
}

//Left rotation

struct node* leftrotate(struct node* root){
    struct node* child=root->right;
    struct node* childleft=child->left;
    child->left=root;
    root->right=childleft;
    root->height=1+max(height(root->left),height(root->right));
    child->height=1+max(height(child->left),height(child->right));
    return child;
  
}

//insert

struct node* insert(struct node* root, int key){

    //normal bst insertion
    if(root==NULL){
        return newNode(key);
    }
    if(key<root->data){
        root->left=insert(root->left,key);
    }
    else if(key>root->data){
        root->right=insert(root->right,key);
    }
    else{
        return root;
    }

    //Update height
    root->height=1+max(height(root->left),height(root->right));

    //Get balance factor
    int balance=getBalance(root);

    //Left Left Case
    if(balance>1 && key<root->left->data){
        return rightrotate(root);
    }

    //Right Right Case
    if(balance<-1 && key>root->right->data){
        return leftrotate(root);
    }

    //Left Right Case
    if(balance>1 && key>root->left->data){
        root->left=leftrotate(root->left);
        return rightrotate(root);
    }

    //Right Left Case
    if(balance<-1 && key<root->right->data){
        root->right=rightrotate(root->right);
        return leftrotate(root);
    }

    return root;

}

struct node* search(struct node* root,int key){
    if(root==NULL || root->data==key){
        return root;
    }
    if(key<root->data){
        return search(root->left,key);
    }
    else{
        return search(root->right,key);
    }
}


//find min for deletion
struct node* minValueNode(struct node* node){
    struct node* current=node;
    while(current->left!=NULL){
        current=current->left;
    }
    return current;
}

//deletion
struct node* deletenode(struct node* root,int key){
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
        //node with only one child or no child
        if(root->left==NULL || root->right==NULL){
            struct node* temp=root->left?root->left:root->right;
            if(temp==NULL){
                temp=root;
                root=NULL;
            }
            else{
                *root=*temp;
            }
            free(temp);
        }
        //node with two children
        else{
            struct node* temp=minValueNode(root->right);
            root->data=temp->data;
            root->right=deletenode(root->right,temp->data);
        }
    }

    if(root==NULL){
        return root;
    }

    //Update height
    root->height=1+max(height(root->left),height(root->right));

    //Get balance factor
    int balance=getBalance(root);

    //Left Left Case
    if(balance>1 && getBalance(root->left)>=0){
        return rightrotate(root);
    }

    //Right Right Case
    if(balance<-1 && getBalance(root->right)<=0){
        return leftrotate(root);
    }

    //Left Right Case
    if(balance>1 && getBalance(root->left)<0){
        root->left=leftrotate(root->left);
        return rightrotate(root);
    }

    //Right Left Case
    if(balance<-1 && getBalance(root->right)>0){
        root->right=rightrotate(root->right);
        return leftrotate(root);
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

int main(){
    struct node* root=NULL;
    root=insert(root,10);
    root=insert(root,20);
    root=insert(root,30);
    root=insert(root,40);
    root=insert(root,50);
    root=insert(root,25);

    printf("Inorder traversal of the AVL tree is: ");
    inorder(root);
    printf("\n");
    return 0;
}

