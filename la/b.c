
#include <stdio.h>

int main()
{
    int V, E;
    int adj[20][20], degree[20] = {0};

    printf("Enter vertices and edges: ");
    scanf("%d %d", &V, &E);

    for(int i = 0; i < E; i++)
    {
        int u, v;
        scanf("%d %d", &u, &v);

        adj[u][degree[u]++] = v;
        adj[v][degree[v]++] = u;
    }

    printf("Adjacency List:\n");

    for(int i = 0; i < V; i++)
    {
        printf("%d: ", i);

        for(int j = 0; j < degree[i]; j++)
            printf("%d ", adj[i][j]);

        printf("\n");
    }

    return 0;
}

