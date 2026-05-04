#include <stdio.h>

int preIndex = 0;

// find position of element in inorder
int search(int in[], int start, int end, int value) {
    int i;
    for (i = start; i <= end; i++) {
        if (in[i] == value)
            return i;
    }
    return -1;
}

// function to print postorder
void printPost(int pre[], int in[], int start, int end) {
    if (start > end)
        return;

    // take current root from preorder
    int root = pre[preIndex];
    preIndex++;

    // find root in inorder
    int pos = search(in, start, end, root);

    // left subtree
    printPost(pre, in, start, pos - 1);

    // right subtree
    printPost(pre, in, pos + 1, end);

    // print root (postorder)
    printf("%d ", root);
}

int main() {
    int pre[] = {1, 2, 4, 5, 3};
    int in[]  = {4, 2, 5, 1, 3};
    int n = 5;

    printf("Postorder: ");
    printPost(pre, in, 0, n - 1);

    return 0;
}