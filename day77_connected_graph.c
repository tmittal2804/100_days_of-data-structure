#include <stdio.h>
#define MAX 100
void DFS(int graph[MAX][MAX], int visited[], int v, int n) {
    visited[v] = 1;
    for (int i = 0; i < n; i++) { if (graph[v][i] && !visited[i]) DFS(graph, visited, i, n); }
}
int main() {
    int n = 4;
    int graph[MAX][MAX] = { {0, 1, 1, 0}, {1, 0, 1, 0}, {1, 1, 0, 1}, {0, 0, 1, 0} };
    int visited[MAX] = {0};
    DFS(graph, visited, 0, n);
    int connected = 1;
    for (int i = 0; i < n; i++) { if (!visited[i]) { connected = 0; break; } }
    if (connected) printf("Graph is connected\n"); else printf("Graph is not connected\n");
    return 0;
}
