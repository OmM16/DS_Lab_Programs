#include <stdio.h>
#define MAX 20

void bfs(int graph[MAX][MAX], int n, int start)
{
    int queue[MAX], seen[MAX] = {0};
    int head = 0, tail = 0, v;

    queue[tail] = start;
    tail += 1;
    seen[start] = 1;

    while (head < tail) {
        int u = queue[head];
        head += 1;
        printf("%d ", u);
        for (v = 0; v < n; v += 1) {
            if (graph[u][v] && !seen[v]) {
                seen[v] = 1;
                queue[tail] = v;
                tail += 1;
            }
        }
    }
    printf("\n");
}

int main(void)
{
    int graph[MAX][MAX], n, i, j, start;

    printf("Number of vertices: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return 1;
    printf("Adjacency matrix:\n");
    for (i = 0; i < n; i += 1)
        for (j = 0; j < n; j += 1)
            if (scanf("%d", &graph[i][j]) != 1)
                return 1;
    printf("Starting vertex (0 to %d): ", n - 1);
    if (scanf("%d", &start) != 1 || start < 0 || start >= n)
        return 1;

    printf("BFS traversal: ");
    bfs(graph, n, start);
    return 0;
}
