#include <stdio.h>
#define MAX 20

int dfs(int graph[MAX][MAX], int n, int u, int seen[], int print)
{
    int v, total = 1;
    seen[u] = 1;
    if (print)
        printf("%d ", u);
    for (v = 0; v < n; v += 1)
        if (graph[u][v] && !seen[v])
            total += dfs(graph, n, v, seen, print);
    return total;
}

int main(void)
{
    int graph[MAX][MAX], n, i, j, start;
    int first[MAX] = {0}, second[MAX] = {0};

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

    printf("DFS traversal: ");
    dfs(graph, n, start, first, 1);
    printf("\n");

    if (dfs(graph, n, 0, second, 0) == n)
        printf("Graph is connected\n");
    else
        printf("Graph is disconnected\n");
    return 0;
}
