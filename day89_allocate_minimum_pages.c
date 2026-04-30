#include <stdio.h>
int isPossible(int arr[], int n, int m, int curr_min) {
    int studentsRequired = 1, curr_sum = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > curr_min) return 0;
        if (curr_sum + arr[i] > curr_min) {
            studentsRequired++; curr_sum = arr[i];
            if (studentsRequired > m) return 0;
        } else curr_sum += arr[i];
    }
    return 1;
}
int main() {
    int arr[] = {12, 34, 67, 90};
    int n = sizeof(arr)/sizeof(arr[0]), m = 2;
    int sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    int start = 0, end = sum, result = -1;
    while (start <= end) {
        int mid = (start + end) / 2;
        if (isPossible(arr, n, m, mid)) { result = mid; end = mid - 1; }
        else start = mid + 1;
    }
    printf("Minimum number of pages: %d\n", result);
    return 0;
}
