#include <stdio.h>
#define MAX 100
void BFS(int graph[MAX][MAX], int n, int start) {
    int visited[MAX] = {0}, queue[MAX], front = 0, rear = 0;
    visited[start] = 1; queue[rear++] = start;
    while (front < rear) {
        int curr = queue[front++];
        printf("%d ", curr);
        for (int i = 0; i < n; i++) {
            if (graph[curr][i] == 1 && !visited[i]) {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}
int main() {
    int n = 4;
    int graph[MAX][MAX] = { {0, 1, 1, 0}, {1, 0, 0, 1}, {1, 0, 0, 1}, {0, 1, 1, 0} };
    printf("BFS starting from vertex 0: ");
    BFS(graph, n, 0);
    printf("\n");
    return 0;
}
