#include <stdio.h>

int visited[10], a[10][10], n;

void dfs(int v){
    printf("%d ", v);
    visited[v] = 1;

    for(int i=1; i<=n; i++)
        if(a[v][i] && !visited[i])
            dfs(i);
}

void bfs(int start){
    int q[20], front=0, rear=0;
    visited[start] = 1;
    q[rear++] = start;

    while(front < rear){
        int v = q[front++];
        printf("%d ", v);

        for(int i=1; i<=n; i++){
            if(a[v][i] && !visited[i]){
                visited[i] = 1;
                q[rear++] = i;
            }
        }
    }
}

int main(){
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(int i=1; i<=n; i++)
        for(int j=1; j<=n; j++)
            scanf("%d", &a[i][j]);

    printf("DFS: ");
    dfs(1);

    for(int i=1; i<=n; i++) visited[i] = 0;
    printf("\nBFS: ");
    bfs(1);

    return 0;
}
