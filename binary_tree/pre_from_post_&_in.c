#include <stdio.h>

int postIndex;

// search element in inorder
int search(int in[], int start, int end, int value) {
    int i;
    for (i = start; i <= end; i++) {
        if (in[i] == value)
            return i;
    }
    return -1;
}

// function to print preorder
void printPre(int post[], int in[], int start, int end) {
    if (start > end)
        return;

    // take root from postorder (last element)
    int root = post[postIndex];
    postIndex--;

    // print root first (preorder)
    printf("%d ", root);

    int pos = search(in, start, end, root);

    // IMPORTANT: right first, then left
    printPre(post, in, pos + 1, end);
    printPre(post, in, start, pos - 1);
}

int main() {
    int post[] = {4, 5, 2, 3, 1};
    int in[]   = {4, 2, 5, 1, 3};
    int n = 5;

    postIndex = n - 1;

    printf("Preorder: ");
    printPre(post, in, 0, n - 1);

    return 0;
}