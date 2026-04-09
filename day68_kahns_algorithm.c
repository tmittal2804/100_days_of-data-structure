#include <stdio.h>
#define MAX 100
void topologicalSort(int graph[MAX][MAX], int n) {
    int in_degree[MAX] = {0};
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) { if (graph[i][j]) in_degree[j]++; }
    }
    int queue[MAX], front = 0, rear = 0;
    for (int i = 0; i < n; i++) { if (in_degree[i] == 0) queue[rear++] = i; }
    int count = 0;
    while (front < rear) {
        int u = queue[front++];
        printf("%d ", u);
        for (int i = 0; i < n; i++) {
            if (graph[u][i]) { if (--in_degree[i] == 0) queue[rear++] = i; }
        }
        count++;
    }
    if (count != n) printf("Cycle exists\n");
}
int main() {
    int n = 6;
    int graph[MAX][MAX] = {0};
    graph[5][2] = 1; graph[5][0] = 1; graph[4][0] = 1; graph[4][1] = 1; graph[2][3] = 1; graph[3][1] = 1;
    printf("Topological Sort (Kahn's): "); topologicalSort(graph, n); printf("\n");
    return 0;
}
