#include <stdio.h>
#define INF 999
int main(){
    int n;
    int cost[10][10];
    int visited[10];
    int i,j;
    int u,v;
    int edges = 0, total = 0;
    printf("Enter the number of vertices: ");
    scanf("%d",&n);
    printf("Enter the adjacency matrix elements:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&cost[i][j]);
            if(cost[i][j] == 0){
                cost[i][j] = INF;
            }
        }
    }
    for(i=0;i<n;i++){
        visited[i] = 0;
    }
    visited[0] = 1;
    while(edges < n-1){

        int min = INF;
        for(i=0;i<n;i++){
            if(visited[i] == 1){
                for(j=0;j<n;j++){
                    if(visited[j] == 0 && cost[i][j] < min){
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }
        if(min == INF){
            printf("Graph is disconnected");
            return 0;
        }
        printf("%d - %d | %d\n",u,v,min);
        visited[v] = 1;
        edges++;
        total = total + min;
    }
    printf("Total is %d",total);
    return 0;
}
