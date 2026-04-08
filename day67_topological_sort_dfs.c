#include <stdio.h>
#define MAX 100
int stack[MAX], top = -1;
void push(int x) { stack[++top] = x; }
int pop() { return stack[top--]; }
void topologicalSortUtil(int v, int visited[], int stack[], int graph[MAX][MAX], int n) {
    visited[v] = 1;
    for (int i = 0; i < n; i++) {
        if (graph[v][i] && !visited[i]) topologicalSortUtil(i, visited, stack, graph, n);
    }
    push(v);
}
void topologicalSort(int graph[MAX][MAX], int n) {
    int visited[MAX] = {0};
    for (int i = 0; i < n; i++) {
        if (visited[i] == 0) topologicalSortUtil(i, visited, stack, graph, n);
    }
    while (top != -1) printf("%d ", pop());
}
int main() {
    int n = 6;
    int graph[MAX][MAX] = {0};
    graph[5][2] = 1; graph[5][0] = 1; graph[4][0] = 1; graph[4][1] = 1; graph[2][3] = 1; graph[3][1] = 1;
    printf("Topological Sort: "); topologicalSort(graph, n); printf("\n");
    return 0;
}
