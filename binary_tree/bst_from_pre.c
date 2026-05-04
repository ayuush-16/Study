#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

// Step 1: Define structure
struct node {
    int data;
    struct node* left;
    struct node* right;
};

// Step 2: Create new node
struct node* createNode(int value){
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->left = NULL;
    newnode->right = NULL;
    return newnode;
}

// Global index for preorder
int preIndex = 0;

// Step 3: Build BST using preorder
struct node* buildBST(int preorder[], int min, int max, int n){
    
    // If all elements are used
    if(preIndex >= n)
        return NULL;

    int key = preorder[preIndex];

    // If key is not in valid range, do not include it
    if(key < min || key > max)
        return NULL;

    // Create root node
    struct node* root = createNode(key);
    preIndex++;

    // Build left subtree (values less than root)
    root->left = buildBST(preorder, min, key, n);

    // Build right subtree (values greater than root)
    root->right = buildBST(preorder, key, max, n);

    return root;
}

// Step 4: Inorder traversal (to check correctness)
void inorder(struct node* root){
    if(root != NULL){
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Step 5: Main function
int main(){
    int preorder[] = {50, 30, 20, 40, 70, 60, 80};
    int n = sizeof(preorder)/sizeof(preorder[0]);

    struct node* root = buildBST(preorder, INT_MIN, INT_MAX, n);

    printf("Inorder traversal of constructed BST:\n");
    inorder(root);

    return 0;
}