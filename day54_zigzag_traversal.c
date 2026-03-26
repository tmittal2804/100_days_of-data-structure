#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left, *right; };
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data; newNode->left = newNode->right = NULL;
    return newNode;
}
int height(struct Node* root) {
    if (root == NULL) return 0;
    int l = height(root->left), r = height(root->right);
    return (l > r ? l : r) + 1;
}
void printLevel(struct Node* root, int level, int ltr) {
    if (root == NULL) return;
    if (level == 1) printf("%d ", root->data);
    else if (level > 1) {
        if (ltr) { printLevel(root->left, level - 1, ltr); printLevel(root->right, level - 1, ltr); }
        else { printLevel(root->right, level - 1, ltr); printLevel(root->left, level - 1, ltr); }
    }
}
void zigzag(struct Node* root) {
    int h = height(root);
    int ltr = 1;
    for (int i = 1; i <= h; i++) {
        printLevel(root, i, ltr);
        ltr = !ltr;
    }
}
int main() {
    struct Node* root = createNode(1);
    root->left = createNode(2); root->right = createNode(3);
    root->left->left = createNode(7); root->left->right = createNode(6);
    root->right->left = createNode(5); root->right->right = createNode(4);
    zigzag(root); printf("\n");
    return 0;
}
