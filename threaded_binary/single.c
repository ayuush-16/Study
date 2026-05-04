#include <stdio.h>
#include <stdlib.h>

// Node structure 
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
    int rightThread; // 1 = thread, 0 = child
};

// Global previous pointer (simplifies logic)
struct Node* prev = NULL;

// Create node
struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    node->rightThread = 0;
    return node;
}

// Step 1: Build normal BST

struct Node* insertBST(struct Node* root, int key) {
    if (root == NULL)
        return newNode(key);

    if (key < root->data)
        root->left = insertBST(root->left, key);
    else if (key > root->data)
        root->right = insertBST(root->right, key);

    return root;
}

// Step 2: Convert to threaded tree 

void createThread(struct Node* root) {
    if (root == NULL)
        return;

    // Left subtree
    createThread(root->left);

    // If previous node exists and its right is NULL → make thread
    if (prev != NULL && prev->right == NULL) {
        prev->right = root;
        prev->rightThread = 1;
    }

    // Update previous
    prev = root;

    // Right subtree
    createThread(root->right);
}

//////////////////////////////////////////////////////
// Step 3: Inorder traversal (no stack)
//////////////////////////////////////////////////////

struct Node* leftmost(struct Node* node) {
    while (node != NULL && node->left != NULL)
        node = node->left;
    return node;
}

void inorder(struct Node* root) {
    struct Node* curr = leftmost(root);

    while (curr != NULL) {
        printf("%d ", curr->data);

        if (curr->rightThread == 1)
            curr = curr->right;   // follow thread
        else
            curr = leftmost(curr->right);
    }
}

// Main

int main() {
    struct Node* root = NULL;

    root = insertBST(root, 20);
    root = insertBST(root, 10);
    root = insertBST(root, 30);
    root = insertBST(root, 5);
    root = insertBST(root, 15);

    createThread(root);

    printf("Inorder traversal:\n");
    inorder(root);

    return 0;
}