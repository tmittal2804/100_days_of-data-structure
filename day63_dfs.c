#include <stdio.h>
#define MAX 100
void DFS(int graph[MAX][MAX], int visited[], int v, int n) {
    visited[v] = 1;
    printf("%d ", v);
    for (int i = 0; i < n; i++) {
        if (graph[v][i] == 1 && !visited[i]) DFS(graph, visited, i, n);
    }
}
int main() {
    int n = 4;
    int graph[MAX][MAX] = { {0, 1, 1, 0}, {1, 0, 0, 1}, {1, 0, 0, 1}, {0, 1, 1, 0} };
    int visited[MAX] = {0};
    printf("DFS starting from vertex 0: ");
    DFS(graph, visited, 0, n);
    printf("\n");
    return 0;
}
