#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left, *right; };
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data; newNode->left = newNode->right = NULL;
    return newNode;
}
int isMirror(struct Node* node1, struct Node* node2) {
    if (node1 == NULL && node2 == NULL) return 1;
    if (node1 && node2 && node1->data == node2->data)
        return isMirror(node1->left, node2->right) && isMirror(node1->right, node2->left);
    return 0;
}
int isSymmetric(struct Node* root) { return isMirror(root, root); }
int main() {
    struct Node *root = createNode(1);
    root->left = createNode(2); root->right = createNode(2);
    root->left->left = createNode(3); root->left->right = createNode(4);
    root->right->left = createNode(4); root->right->right = createNode(3);
    if(isSymmetric(root)) printf("Symmetric\n"); else printf("Not Symmetric\n");
    return 0;
}
