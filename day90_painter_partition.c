#include <stdio.h>
int isValid(int arr[], int n, int k, int mid) {
    int painters = 1, time_spent = 0;
    for (int i = 0; i < n; i++) {
        time_spent += arr[i];
        if (time_spent > mid) { painters++; time_spent = arr[i]; }
        if (painters > k) return 0;
    }
    return 1;
}
int main() {
    int arr[] = {10, 20, 30, 40};
    int n = sizeof(arr)/sizeof(arr[0]), k = 2;
    int max_val = 0, sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
        if (arr[i] > max_val) max_val = arr[i];
    }
    int low = max_val, high = sum, ans = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (isValid(arr, n, k, mid)) { ans = mid; high = mid - 1; }
        else low = mid + 1;
    }
    printf("Minimum time to paint: %d\n", ans);
    return 0;
}
