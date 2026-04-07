#include <stdio.h>
#define MAX 100
int isCyclicUtil(int v, int visited[], int recStack[], int graph[MAX][MAX], int n) {
    if(visited[v] == 0) {
        visited[v] = 1; recStack[v] = 1;
        for(int i = 0; i < n; ++i) {
            if (graph[v][i]) {
                if (!visited[i] && isCyclicUtil(i, visited, recStack, graph, n)) return 1;
                else if (recStack[i]) return 1;
            }
        }
    }
    recStack[v] = 0; return 0;
}
int isCyclic(int graph[MAX][MAX], int n) {
    int visited[MAX] = {0}, recStack[MAX] = {0};
    for(int i = 0; i < n; i++) {
        if (isCyclicUtil(i, visited, recStack, graph, n)) return 1;
    }
    return 0;
}
int main() {
    int n = 4;
    int graph[MAX][MAX] = { {0, 1, 0, 0}, {0, 0, 1, 0}, {0, 0, 0, 1}, {1, 0, 0, 0} };
    if (isCyclic(graph, n)) printf("Contains Cycle\n");
    else printf("No Cycle\n");
    return 0;
}
