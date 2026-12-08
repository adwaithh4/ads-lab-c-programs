#include <stdio.h>
#define MAX 20
int main(void)
{
    int a[MAX][MAX], visited[MAX] = {0};
    int queue[MAX], n, start;
    int i, j, front = 0, rear = -1;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
        scanf("%d", &a[i][j]);
    printf("Enter starting vertex: ");
    scanf("%d", &start);
    visited[start] = 1;
    queue[++rear] = start;
    printf("BFS traversal: ");
    while (front <= rear) {
        int v = queue[front++];
        printf("%d ", v);
        for (i = 0; i < n; i++) {

            if (a[v][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
    printf("\n");
    return 0;
}
