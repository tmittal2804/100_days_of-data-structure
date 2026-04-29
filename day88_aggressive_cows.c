#include <stdio.h>
#include <stdlib.h>
int compare(const void * a, const void * b) { return ( *(int*)a - *(int*)b ); }
int check(int a[], int n, int cows, int minDist) {
    int cnt = 1, lastPlaced = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] - lastPlaced >= minDist) { cnt++; lastPlaced = a[i]; }
        if (cnt >= cows) return 1;
    }
    return 0;
}
int main() {
    int a[] = {1, 2, 8, 4, 9};
    int n = sizeof(a)/sizeof(a[0]), cows = 3;
    qsort(a, n, sizeof(int), compare);
    int low = 1, high = a[n-1] - a[0], res = 0;
    while (low <= high) {
        int mid = (low + high) >> 1;
        if (check(a, n, cows, mid)) { res = mid; low = mid + 1; }
        else high = mid - 1;
    }
    printf("Largest minimum distance: %d\n", res);
    return 0;
}
