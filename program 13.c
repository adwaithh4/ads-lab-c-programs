#include <stdio.h>
#define MAX 20
#define INF 99999
int main(void)
{
    int cost[MAX][MAX], dist[MAX], visited[MAX] = {0};
    int n, source, i, j, count, u, min;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix (0 for no edge):\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
        scanf("%d", &cost[i][j]);
    printf("Enter source vertex (0 to %d): ", n - 1);
    scanf("%d", &source);
    for (i = 0; i < n; i++)

        dist[i] = INF;
    dist[source] = 0;
    for (count = 0; count < n; count++) {
        min = INF;
        u = -1;
        for (i = 0; i < n; i++) {
            if (!visited[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }
        }
        if (u == -1) break;
        visited[u] = 1;
        for (j = 0; j < n; j++) {
            if (!visited[j] && cost[u][j] > 0 &&
            dist[u] + cost[u][j] < dist[j]) {
                dist[j] = dist[u] + cost[u][j];
            }
        }
    }
    printf("Shortest distances from vertex %d:\n", source);
    for (i = 0; i < n; i++) {
        if (dist[i] == INF)
            printf("To %d : Unreachable\n", i);
        else
            printf("To %d : %d\n", i, dist[i]);
    }
    return 0;
}
