#include <stdio.h>
int isMinHeap(int arr[], int n) {
    for (int i = 0; i <= (n - 2) / 2; i++) {
        if (arr[2 * i + 1] < arr[i]) return 0;
        if (2 * i + 2 < n && arr[2 * i + 2] < arr[i]) return 0;
    }
    return 1;
}
int main() {
    int arr[] = {1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17};
    int n = sizeof(arr)/sizeof(arr[0]);
    if (isMinHeap(arr, n)) printf("True\n"); else printf("False\n");
    return 0;
}
