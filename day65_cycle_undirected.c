#include <stdio.h>
#define MAX 100
int isCyclicUtil(int graph[MAX][MAX], int v, int visited[], int parent, int n) {
    visited[v] = 1;
    for (int i = 0; i < n; i++) {
        if (graph[v][i]) {
            if (!visited[i]) {
                if (isCyclicUtil(graph, i, visited, v, n)) return 1;
            } else if (i != parent) return 1;
        }
    }
    return 0;
}
int isCyclic(int graph[MAX][MAX], int n) {
    int visited[MAX] = {0};
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            if (isCyclicUtil(graph, i, visited, -1, n)) return 1;
        }
    }
    return 0;
}
int main() {
    int n = 4;
    int graph[MAX][MAX] = { {0, 1, 1, 0}, {1, 0, 1, 0}, {1, 1, 0, 1}, {0, 0, 1, 0} };
    if (isCyclic(graph, n)) printf("Contains Cycle\n");
    else printf("No Cycle\n");
    return 0;
}
