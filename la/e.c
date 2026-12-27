
#include <stdio.h>

int adj[5][5] = {
    {0,1,1,0,0},
    {1,0,0,1,0},
    {1,0,0,1,0},
    {0,1,1,0,1},
    {0,0,0,1,0}
};

int visited[5] = {0};

void DFS(int u)
{
    visited[u] = 1;
    printf("%d ", u);

    for(int v = 0; v < 5; v++)
    {
        if(adj[u][v] && !visited[v])
        {
            DFS(v);
        }
    }
}

int main()
{
    printf("DFS Order: ");
    DFS(0);

    return 0;
}

