#include <stdio.h>
#define MAX 100
void DFS(int graph[MAX][MAX], int visited[], int v, int n) {
    visited[v] = 1;
    for (int i = 0; i < n; i++) { if (graph[v][i] && !visited[i]) DFS(graph, visited, i, n); }
}
int main() {
    int n = 5;
    int graph[MAX][MAX] = { {0, 1, 0, 0, 0}, {1, 0, 0, 0, 0}, {0, 0, 0, 1, 1}, {0, 0, 1, 0, 0}, {0, 0, 1, 0, 0} };
    int visited[MAX] = {0}, count = 0;
    for (int i = 0; i < n; i++) {
        if (!visited[i]) { DFS(graph, visited, i, n); count++; }
    }
    printf("Connected Components: %d\n", count);
    return 0;
}
