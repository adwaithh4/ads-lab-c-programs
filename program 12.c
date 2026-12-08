#include <stdio.h>
#define INF 999
int main(){
    int cost[10][10];
    int parent[10];
    int edges = 0, n;
    int i,j,u,v;
    int a,b;
    int total = 0;
    printf("Enter the number of vertices: ");
    scanf("%d",&n);
    printf("Enter the values for the adjacency matrix:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&cost[i][j]);
            if(cost[i][j] == 0){
                cost[i][j] = INF;
            }
        }
    }
    for(i=0;i<n;i++){
        parent[i] = -1;

    }
    while(edges < n-1){
        int min = INF;
        for(i=0;i<n;i++){
            for(j=0;j<n;j++){
                if(cost[i][j] < min){
                    min = cost[i][j];
                    u = i;
                    v = j;
                }
            }
        }
        if(min == INF){
            printf("Graph is disconnected");
            return 0;
        }
        a = u;
        while(parent[a] != -1){
            a = parent[a];
        }
        b = v;
        while(parent[b] != -1){
            b = parent[b];
        }
        if(a != b){
            printf("%d - %d : %d\n",u,v,min);
            parent[a] = b;
            edges++;
            total = total + min;
        }
        cost[u][v] = INF;
        cost[v][u] = INF;
    }
    printf("Total Cost = %d",total);
    return 0;
}
