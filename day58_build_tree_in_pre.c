#include <stdio.h>
#include <stdlib.h>
struct Node { char data; struct Node *left, *right; };
struct Node* createNode(char data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data; newNode->left = newNode->right = NULL;
    return newNode;
}
int search(char arr[], int strt, int end, char value) {
    int i; for (i = strt; i <= end; i++) { if (arr[i] == value) return i; }
    return i;
}
struct Node* buildTree(char in[], char pre[], int inStrt, int inEnd) {
    static int preIndex = 0;
    if (inStrt > inEnd) return NULL;
    struct Node* tNode = createNode(pre[preIndex++]);
    if (inStrt == inEnd) return tNode;
    int inIndex = search(in, inStrt, inEnd, tNode->data);
    tNode->left = buildTree(in, pre, inStrt, inIndex - 1);
    tNode->right = buildTree(in, pre, inIndex + 1, inEnd);
    return tNode;
}
void inorderPrint(struct Node* node) {
    if (node == NULL) return;
    inorderPrint(node->left); printf("%c ", node->data); inorderPrint(node->right);
}
int main() {
    char in[] = {'D', 'B', 'E', 'A', 'F', 'C'};
    char pre[] = {'A', 'B', 'D', 'E', 'C', 'F'};
    int len = sizeof(in) / sizeof(in[0]);
    struct Node* root = buildTree(in, pre, 0, len - 1);
    inorderPrint(root); printf("\n");
    return 0;
}
