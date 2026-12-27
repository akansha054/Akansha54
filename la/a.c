
#include <stdio.h>

int main()
{
    int V, E;
    int adj[20][20] = {0};

    printf("Enter vertices and edges: ");
    scanf("%d %d", &V, &E);

    printf("Enter edges:\n");

    for(int i = 0; i < E; i++)
    {
        int u, v;
        scanf("%d %d", &u, &v);

        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    printf("Adjacency Matrix:\n");

    for(int i = 0; i < V; i++)
    {
        for(int j = 0; j < V; j++)
        {
            printf("%d ", adj[i][j]);
        }
        printf("\n");
    }

    return 0;
}

