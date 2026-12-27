
#include <stdio.h>

int main()
{
    int V, E;
    int adj[20][20] = {0};
    int visited[20] = {0};
    int dist[20];
    int queue[100];

    scanf("%d %d", &V, &E);

    for(int i = 0; i < E; i++)
    {
        int u, v;
        scanf("%d %d", &u, &v);

        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    int source, k;
    scanf("%d %d", &source, &k);

    for(int i = 0; i < V; i++)
        dist[i] = -1;

    int front = 0, rear = 0;

    queue[rear++] = source;
    visited[source] = 1;
    dist[source] = 0;

    while(front < rear)
    {
        int u = queue[front++];

        for(int v = 0; v < V; v++)
        {
            if(adj[u][v] && !visited[v])
            {
                visited[v] = 1;
                dist[v] = dist[u] + 1;
                queue[rear++] = v;
            }
        }
    }

    printf("Vertices at distance %d: ", k);

    for(int i = 0; i < V; i++)
    {
        if(dist[i] == k)
            printf("%d ", i);
    }

    return 0;
}

