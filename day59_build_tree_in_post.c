#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left, *right; };
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data; newNode->left = newNode->right = NULL;
    return newNode;
}
int search(int arr[], int strt, int end, int value) {
    int i; for (i = strt; i <= end; i++) { if (arr[i] == value) break; }
    return i;
}
struct Node* buildTree(int in[], int post[], int inStrt, int inEnd, int *pIndex) {
    if (inStrt > inEnd) return NULL;
    struct Node* node = createNode(post[(*pIndex)--]);
    if (inStrt == inEnd) return node;
    int iIndex = search(in, inStrt, inEnd, node->data);
    node->right = buildTree(in, post, iIndex + 1, inEnd, pIndex);
    node->left = buildTree(in, post, inStrt, iIndex - 1, pIndex);
    return node;
}
void inorder(struct Node* node) {
    if (node == NULL) return;
    inorder(node->left); printf("%d ", node->data); inorder(node->right);
}
int main() {
    int in[] = {4, 8, 2, 5, 1, 6, 3, 7};
    int post[] = {8, 4, 5, 2, 6, 7, 3, 1};
    int n = sizeof(in) / sizeof(in[0]);
    int pIndex = n - 1;
    struct Node* root = buildTree(in, post, 0, n - 1, &pIndex);
    inorder(root); printf("\n");
    return 0;
}
