#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node *left, *right;
    int leftThread;   // 1 = thread, 0 = child
    int rightThread;  // 1 = thread, 0 = child
};

// Global prev pointer (simple approach)
struct Node* prev = NULL;

// Create node
struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    node->leftThread = 0;
    node->rightThread = 0;
    return node;
}

//////////////////////////////////////////////////////
// Step 1: Build normal BST
//////////////////////////////////////////////////////

struct Node* insertBST(struct Node* root, int key) {
    if (root == NULL)
        return newNode(key);

    if (key < root->data)
        root->left = insertBST(root->left, key);
    else if (key > root->data)
        root->right = insertBST(root->right, key);

    return root;
}

//////////////////////////////////////////////////////
// Step 2: Convert to DOUBLE THREADED TREE
//////////////////////////////////////////////////////

void createThread(struct Node* root) {
    if (root == NULL)
        return;

    // Left subtree
    createThread(root->left);

    // LEFT THREAD (predecessor)
    if (root->left == NULL) {
        root->left = prev;
        root->leftThread = 1;
    }

    // RIGHT THREAD (successor)
    if (prev != NULL && prev->right == NULL) {
        prev->right = root;
        prev->rightThread = 1;
    }

    // Update previous node
    prev = root;

    // Right subtree
    createThread(root->right);
}

//////////////////////////////////////////////////////
// Step 3: Inorder traversal (NO STACK)
//////////////////////////////////////////////////////

struct Node* leftmost(struct Node* node) {
    while (node != NULL && node->leftThread == 0)
        node = node->left;
    return node;
}

void inorder(struct Node* root) {
    struct Node* curr = leftmost(root);

    while (curr != NULL) {
        printf("%d ", curr->data);

        // If thread → go directly
        if (curr->rightThread == 1)
            curr = curr->right;
        else
            curr = leftmost(curr->right);
    }
}

//////////////////////////////////////////////////////
// MAIN
//////////////////////////////////////////////////////

int main() {
    struct Node* root = NULL;

    // Build BST
    root = insertBST(root, 20);
    root = insertBST(root, 10);
    root = insertBST(root, 30);
    root = insertBST(root, 5);
    root = insertBST(root, 15);

    // Convert to double threaded
    createThread(root);

    // Traverse
    printf("Inorder traversal (Double Threaded):\n");
    inorder(root);

    return 0;
}