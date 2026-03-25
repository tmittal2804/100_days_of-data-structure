#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left, *right; };
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data; newNode->left = newNode->right = NULL;
    return newNode;
}
void findMinMax(struct Node* node, int *min, int *max, int hd) {
    if (node == NULL) return;
    if (hd < *min) *min = hd; else if (hd > *max) *max = hd;
    findMinMax(node->left, min, max, hd - 1);
    findMinMax(node->right, min, max, hd + 1);
}
void printVerticalLine(struct Node* node, int line_no, int hd) {
    if (node == NULL) return;
    if (hd == line_no) printf("%d ", node->data);
    printVerticalLine(node->left, line_no, hd - 1);
    printVerticalLine(node->right, line_no, hd + 1);
}
void verticalOrder(struct Node* root) {
    int min = 0, max = 0;
    findMinMax(root, &min, &max, 0);
    for (int line_no = min; line_no <= max; line_no++) {
        printVerticalLine(root, line_no, 0);
        printf("\n");
    }
}
int main() {
    struct Node* root = createNode(1);
    root->left = createNode(2); root->right = createNode(3);
    root->left->left = createNode(4); root->left->right = createNode(5);
    verticalOrder(root);
    return 0;
}
