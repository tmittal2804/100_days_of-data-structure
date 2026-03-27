#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left, *right; };
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data; newNode->left = newNode->right = NULL;
    return newNode;
}
void rightViewUtil(struct Node* root, int level, int *max_level) {
    if (root == NULL) return;
    if (*max_level < level) { printf("%d ", root->data); *max_level = level; }
    rightViewUtil(root->right, level + 1, max_level);
    rightViewUtil(root->left, level + 1, max_level);
}
void rightView(struct Node* root) {
    int max_level = 0;
    rightViewUtil(root, 1, &max_level);
}
int main() {
    struct Node *root = createNode(1);
    root->left = createNode(2); root->right = createNode(3);
    root->left->right = createNode(4); root->left->right->right = createNode(5);
    rightView(root); printf("\n");
    return 0;
}
