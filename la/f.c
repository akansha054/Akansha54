
#include <stdio.h>

int adj[6][6] = {0};
int visited[6] = {0};

void DFS(int u)
{
    visited[u] = 1;
    printf("%d ", u);

    for(int v = 0; v < 6; v++)
    {
        if(adj[u][v] && !visited[v])
            DFS(v);
    }
}

int main()
{
    int V = 6, E = 3;

    int edges[3][2] = {
        {0,1}, {1,2}, {3,4}
    };

    for(int i = 0; i < E; i++)
    {
        int u = edges[i][0];
        int v = edges[i][1];

        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    int count = 0;

    for(int i = 0; i < V; i++)
    {
        if(!visited[i])
        {
            count++;
            printf("{");
            DFS(i);
            printf("} ");
        }
    }

    printf("\nComponents = %d\n", count);

    return 0;
}

