#include <stdio.h>
int lowerBound(int arr[], int n, int x) {
    int low = 0, high = n - 1, ans = n;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] >= x) { ans = mid; high = mid - 1; }
        else low = mid + 1;
    }
    return ans;
}
int upperBound(int arr[], int n, int x) {
    int low = 0, high = n - 1, ans = n;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] > x) { ans = mid; high = mid - 1; }
        else low = mid + 1;
    }
    return ans;
}
int main() {
    int arr[] = {1, 2, 4, 4, 5, 6, 8};
    int n = sizeof(arr)/sizeof(arr[0]);
    printf("Lower bound of 4: %d\n", lowerBound(arr, n, 4));
    printf("Upper bound of 4: %d\n", upperBound(arr, n, 4));
    return 0;
}
