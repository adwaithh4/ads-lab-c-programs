#include <stdio.h>
#define MAX 20
int main(void)
{
    int a[MAX][MAX], indegree[MAX] = {0};
    int queue[MAX], order[MAX];
    int n, i, j, front = 0, rear = -1, k = 0;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) {
        scanf("%d", &a[i][j]);
        if (a[i][j])
            indegree[j]++;
    }
    for (i = 0; i < n; i++)
        if (indegree[i] == 0)

        queue[++rear] = i;
    while (front <= rear) {
        int u = queue[front++];
        order[k++] = u;
        for (j = 0; j < n; j++) {
            if (a[u][j]) {
                indegree[j]--;
                if (indegree[j] == 0)
                    queue[++rear] = j;
            }
        }
    }
    if (k != n) {
        printf("Graph contains a cycle; topological order not possible\n");
    } else {
        printf("Topological order: ");
        for (i = 0; i < n; i++)
            printf("%d ", order[i]);
        printf("\n");
    }
    return 0;
}
