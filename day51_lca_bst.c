#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left, *right; };
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data; newNode->left = newNode->right = NULL;
    return newNode;
}
struct Node* lca(struct Node* root, int n1, int n2) {
    if (root == NULL) return NULL;
    if (root->data > n1 && root->data > n2) return lca(root->left, n1, n2);
    if (root->data < n1 && root->data < n2) return lca(root->right, n1, n2);
    return root;
}
int main() {
    struct Node* root = createNode(20);
    root->left = createNode(8); root->right = createNode(22);
    root->left->left = createNode(4); root->left->right = createNode(12);
    struct Node* t = lca(root, 10, 14); // 10 and 14 would fall under 12
    if(t) printf("LCA: %d\n", t->data);
    return 0;
}
