#include <stdio.h>
#define MAX 20
int a[MAX][MAX], visited[MAX], n;
void dfs(int v)
{
    int i;
    visited[v] = 1;
    printf("%d ", v);
    for (i = 0; i < n; i++) {
        if (a[v][i] == 1 && !visited[i])
            dfs(i);
    }
}
int main(void)
{
    int i, j, start;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
        scanf("%d", &a[i][j]);
    printf("Enter starting vertex: ");
    scanf("%d", &start);

    printf("DFS traversal: ");
    dfs(start);
    printf("\n");
    return 0;
}
