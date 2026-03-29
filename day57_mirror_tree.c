#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left, *right; };
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data; newNode->left = newNode->right = NULL;
    return newNode;
}
void mirror(struct Node* node) {
    if (node == NULL) return;
    struct Node* temp = node->left;
    node->left = node->right;
    node->right = temp;
    mirror(node->left);
    mirror(node->right);
}
void inorder(struct Node* root) { if(root){ inorder(root->left); printf("%d ", root->data); inorder(root->right); } }
int main() {
    struct Node* root = createNode(1);
    root->left = createNode(2); root->right = createNode(3);
    mirror(root);
    inorder(root); printf("\n");
    return 0;
}
