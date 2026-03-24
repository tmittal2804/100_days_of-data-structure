#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left, *right; };
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data; newNode->left = newNode->right = NULL;
    return newNode;
}
struct Node* findLCA(struct Node* root, int n1, int n2) {
    if (root == NULL) return NULL;
    if (root->data == n1 || root->data == n2) return root;
    struct Node* left_lca = findLCA(root->left, n1, n2);
    struct Node* right_lca = findLCA(root->right, n1, n2);
    if (left_lca && right_lca) return root;
    return (left_lca != NULL) ? left_lca : right_lca;
}
int main() {
    struct Node *root = createNode(1);
    root->left = createNode(2); root->right = createNode(3);
    root->left->left = createNode(4); root->left->right = createNode(5);
    struct Node* lca = findLCA(root, 4, 5);
    if (lca) printf("LCA: %d\n", lca->data);
    return 0;
}
